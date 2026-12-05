# -*- coding: utf-8 -*-
"""Level Up!: port/depth, the depth of the story's last pictures for the 3D slider (flashporter tools/relief.py).

  python port/make_depth.py      (needs iw3; pictures and depth maps in build/depth: delete it to make them again)"""
import sys
from pathlib import Path

from PIL import Image

GAME = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(GAME.parent / "flashporter/tools"))
import relief  # noqa: E402


def art(name):
    return Image.open(next((GAME / "original_swf/scripts/_assets").glob(name))).convert("RGBA")


pictures = {"img_panel%d" % n: art("*Library_img_panel%d.png" % n) for n in range(1, 9)}
relief.picture_depths(GAME / "build/depth", pictures, GAME / "port/depth", rim=2)
