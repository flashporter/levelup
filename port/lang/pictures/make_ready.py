"""The Newgrounds start button ("READY!", up and pressed) in another language: the grey gradient under the word drawn
again (its colour bands go by x + 2y), then the word in the button's own 2-pixel letters, cut from it, with the few
missing ones drawn the same way and the black outline on four sides. Writes port/lang/pictures/<code>/<the pictures>
(tools/port.py lang_pictures). usage: python port/lang/pictures/make_ready.py"""
from pathlib import Path
from PIL import Image

HERE = Path(__file__).resolve().parent
ASSETS = HERE.parents[2] / "original/assets"
PICTURES = {  # the picture -> the letters' colour
    "_assets/6_com.newgrounds.flx.NewgroundsFlxFactory_ImgPlayUp.png": (255, 255, 255, 255),
    "_assets/7_com.newgrounds.flx.NewgroundsFlxFactory_ImgPlayDown.png": (223, 223, 223, 255),
}
# the gradient's bands: x + 2y below each limit -> that colour
BANDS = ((27, (86, 86, 86)), (52, (80, 80, 80)), (78, (74, 74, 74)), (105, (68, 68, 68)), (132, (63, 63, 63)),
         (10 ** 6, (57, 57, 57)))
up = Image.open(ASSETS / "_assets/6_com.newgrounds.flx.NewgroundsFlxFactory_ImgPlayUp.png").convert("RGBA")


def cut(x, w):
    return ["".join("W" if up.getpixel((x + i, y))[:3] == (255, 255, 255) else "." for i in range(w)) for y in range(10, 24)]


ROWS = lambda *pairs: [r for r, n in pairs for _ in range(n)]
FONT = {"R": cut(9, 10), "E": cut(21, 10), "A": cut(33, 10), "D": cut(45, 10), "Y": cut(57, 12), "!": cut(71, 4)}
FONT["H"] = ROWS(("WWWW..WWWW", 8), ("WWWWWWWWWW", 2), ("WWWW..WWWW", 4))
FONT["Z"] = ROWS(("WWWWWWWWWW", 2), ("......WWWW", 2), ("....WWWW..", 2), ("..WWWW....", 2), ("WWWW......", 4),
                 ("WWWWWWWWWW", 2))
FONT["I"] = ROWS(("WWWW", 14))
FONT["P"] = ROWS(("WWWWWWWW..", 2), ("WWWW..WWWW", 6), ("WWWWWWWW..", 2), ("WWWW......", 4))
FONT["T"] = ROWS(("WWWWWWWWWWWW", 2), ("....WWWW....", 12))
# Ê: E with its accent in the 3 rows above the letters (rows 7-9 of the picture)
FONT["Ê"] = ["...WWWW...", ".WWW..WWW.", ".........."] + FONT["E"]
TOP = {"Ê": 3}

WORDS = {"tr": "HAZIR!", "fr": "PRÊT !"}
for code, word in WORDS.items():
    width = sum(4 if c == " " else len(FONT[c][0]) + 2 for c in word) - 2
    for rel, colour in PICTURES.items():
        im = Image.open(ASSETS / rel).convert("RGBA")
        px = im.load()
        for y in range(5, 28):
            for x in range(7, 80):
                band = next(c for limit, c in BANDS if x + 2 * y < limit)
                px[x, y] = band + (255,)
        pts = set()
        x = 44 - width // 2
        for c in word:
            if c == " ":
                x += 4
                continue
            g = FONT[c]
            for j, row in enumerate(g):
                for i, v in enumerate(row):
                    if v == "W":
                        pts.add((x + i, 10 - TOP.get(c, 0) + j))
            x += len(g[0]) + 2
        for (a, b) in pts:
            for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
                if (a + dx, b + dy) not in pts:
                    px[a + dx, b + dy] = (0, 0, 0, 255)
        for p in pts:
            px[p] = colour
        dst = HERE / code / rel
        dst.parent.mkdir(parents=True, exist_ok=True)
        im.save(dst)
        print(code, dst.name, word, width)
