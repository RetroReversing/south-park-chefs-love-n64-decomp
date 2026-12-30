# Collision

How the game tells what touches what: its collision data and the functions that test it.

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no collision format.

## The game's functions

The game's own code for collision, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80105D94` | [intersectSegmentPlane](../src/math/intersectSegmentPlane.c "[[intersectSegmentPlane]]") | Intersects the segment startPoint->endPoint with the plane; writes the hit point to outPoint. Near-parallel segments use a fixed t instead of dividing. | Its name | Matched C |
| `0x802029F8` | [intersectRect](../src/gfx/intersectRect.c "[[intersectRect]]") | Intersects rect with clip in place, widening any empty axis to one unit; returns 1 if the intersection was non-empty. | Its name | Matched C |
