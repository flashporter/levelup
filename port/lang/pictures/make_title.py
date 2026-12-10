"""LevelUp's title picture in another language: the two lines of words cleared and written again with the picture's own
letters (cut from it) and the few missing ones drawn in the same style. Writes port/lang/pictures/<code>/<the picture>
(tools/port.py lang_pictures). usage: python port/lang/pictures/make_title.py"""
import sys
from pathlib import Path
from PIL import Image

HERE = Path(__file__).resolve().parent
SRC = HERE.parents[2] / "original/assets/_assets/161_com.titch.LevelUp.data.Library_img_title.png"
REL = "_assets/161_com.titch.LevelUp.data.Library_img_title.png"
im0 = Image.open(SRC).convert("RGBA")


def cut_from(x, w, y0, y1):
    return ["".join("W" if im0.getpixel((x + i, y))[:3] == (255, 255, 255) and im0.getpixel((x + i, y))[3] else "."
                    for i in range(w)) for y in range(y0, y1)]


# the small line (subtitle): 11 rows (0-2 above the small letters, 3-9 the small letters, 10 below)
SMALL = {}
for ch, x, w in (("a", 109, 7), ("g", 121, 7), ("m", 137, 11), ("e", 149, 7), ("b", 169, 7), ("o", 177, 7),
                 ("u", 185, 7), ("t", 193, 4), ("p", 203, 7), ("r", 219, 6), ("s", 226, 6), ("n", 241, 7),
                 ("l", 257, 3), ("w", 288, 10), ("h", 305, 7)):
    SMALL[ch] = cut_from(x, w, 55, 66)
SMALL["i"] = ["WWW", "WWW", "...", "WWW", "WWW", "WWW", "WWW", "WWW", "WWW", "WWW", "..."]
SMALL["k"] = ["WWW....", "WWW....", "WWW....", "WWW.WWW", "WWW.WWW", "WWWWWW.", "WWWWW..", "WWWWWW.", "WWW.WWW", "WWW.WWW", "......."]
SMALL["ş"] = SMALL["s"][:10] + ["..WW.."]
SMALL["y"] = [".......", ".......", ".......", "WWW.WWW", "WWW.WWW", "WWW.WWW", "WWW.WWW", ".WWWWWW", ".WWWWWW", "....WWW", ".WWWWW."]
SMALL["d"] = ["....WWW", "....WWW", "....WWW", ".WWWWWW", "WWWWWWW", "WWW.WWW", "WWW.WWW", "WWW.WWW", "WWW.WWW", ".WWWWWW", "......."]
SMALL["j"] = ["..WWW", "..WWW", ".....", "..WWW", "..WWW", "..WWW", "..WWW", "..WWW", "..WWW", "..WWW", "WWWW."]

# the big line (outlined): 15 rows (1-3 above the small letters, 4-11 the small letters, 12-14 below)
BIG = {}
for ch, x, w in (("P", 71, 8), ("r", 81, 7), ("e", 89, 8), ("s", 99, 7), ("<", 120, 9), ("o", 136, 8), (">", 159, 9),
                 ("t", 176, 5), ("m", 198, 13), ("v", 223, 8)):
    BIG[ch] = cut_from(x, w, 218, 231) + ["." * w] * 2
U = ["WWW..WWW"] * 6 + ["WWWWWWWW", ".WWWWWWW"]
BIG["u"] = ["........"] * 4 + U + ["........"] * 3
BIG["ü"] = ["........", "WW...WW.", "WW...WW.", "........"] + U + ["........"] * 3
BIG["a"] = ["........"] * 4 + [".WWWWW..", ".WWWWWWW", ".....WWW", "..WWWWWW", "WWWWWWWW", "WWW..WWW", "WWWWWWWW",
                               ".WWWWWWW"] + ["........"] * 3
BIG["d"] = ["........", ".....WWW", ".....WWW", ".....WWW", ".WWWWWWW", "WWWWWWWW", "WWW..WWW", "WWW..WWW", "WWW..WWW",
            "WWW..WWW", "WWWWWWWW", ".WWWWWWW"] + ["........"] * 3
BIG["b"] = [r[::-1] for r in BIG["d"]]
BIG["i"] = ["...", "WWW", "WWW", "..."] + ["WWW"] * 8 + ["..."] * 3
BIG["l"] = ["....."] + ["WWW.."] * 9 + ["..WWW"] * 2 + ["....."] * 3
BIG["y"] = ["........"] * 4 + ["WWW..WWW"] * 6 + ["WWWWWWWW", ".WWWWWWW", ".....WWW", ".WWWWWWW", ".WWWWWW."]
BIG["p"] = ["........"] * 4 + ["WWWWWWW.", "WWWWWWWW", "WWW..WWW", "WWW..WWW", "WWW..WWW", "WWWWWWWW", "WWWWWWW.",
                               "WWW.....", "WWW.....", "WWW.....", "WWW....."]
BIG["g"] = ["........"] * 4 + [".WWWWWWW", "WWWWWWWW", "WWW..WWW", "WWW..WWW", "WWW..WWW", "WWWWWWWW", ".WWWWWWW",
                               ".....WWW", ".....WWW", ".WWWWWWW", ".WWWWWW."]


def width(font, text, gap, space):
    return sum(space if c == " " else len(font[c][0]) + gap for c in text) - gap


def draw(pix, font, text, x, y, gap, space):
    pts = []
    for c in text:
        if c == " ":
            x += space
            continue
        g = font[c]
        for j, row in enumerate(g):
            for i, v in enumerate(row):
                if v == "W":
                    pts.append((x + i, y + j))
        x += len(g[0]) + gap
    return pts


LINES = {
    "tr": ("kişisel gelişim oyunu", "< ya da > ile yürü"),
    "fr": ("un jeu pour grandir", "< ou > pour bouger"),
}
out = HERE
for code, (small, big) in LINES.items():
    im = im0.copy()
    px = im.load()
    for y in range(55, 66):  # the subtitle's white letters under the logo's bar
        for x in range(100, 320):
            if px[x, y][:3] == (255, 255, 255):
                px[x, y] = (0, 0, 0, 0)
    for y in range(214, 240):  # the bottom line, alone in its rows
        for x in range(0, 320):
            px[x, y] = (0, 0, 0, 0)
    # subtitle: right edge where the English one ends (x 311)
    w = width(SMALL, small, 1, 5)
    for p in draw(px, SMALL, small, 312 - w, 55, 1, 5):
        px[p] = (255, 255, 255, 255)
    # bottom line: centred where the English one was (x 70..241), the black outline 1 pixel on four sides
    w = width(BIG, big, 2, 6)
    pts = set(draw(px, BIG, big, 156 - w // 2, 218, 2, 6))
    for (x, y) in pts:
        for dx, dy in ((1, 0), (-1, 0), (0, 1), (0, -1)):
            q = (x + dx, y + dy)
            if q not in pts and 0 <= q[0] < 320 and 0 <= q[1] < 240:
                px[q] = (0, 0, 0, 255)
    for p in pts:
        px[p] = (255, 255, 255, 255)
    dst = out / code / REL
    dst.parent.mkdir(parents=True, exist_ok=True)
    im.save(dst)
    print(code, dst, "small", width(SMALL, small, 1, 5), "big", w)
