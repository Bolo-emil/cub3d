*This project was created as part of the 42 curriculum by mmagrin and ealles.*

# Description

Cub3D is inspired by the world-famous Wolfenstein 3D game and is an
introduction to ray-casting. The goal is to render a dynamic view inside a
maze so the player can find their way through it.

Cub3D is a playground for exploring the practical side of mathematics without
having to understand every detail. With the help of the many documents
available online, mathematics becomes a tool for creating elegant and
efficient algorithms.

# Instructions

## Build

Run `make` in the directory containing this file.

## Run

Execute the compiled binary, passing the path to a map:

```sh
./cub3d maps/example.cub
```

A `.cub` map file must specify the path to each texture, the color of the
ceiling and the floor, and a valid map.

## Map rules

- The map may contain only those six characters:
  - `0` for an empty space,
  - `1` for a wall,
  - `N`, `S`, `E` and `W` for the player's starting position and spawn
    orientation.
- The map must be closed and surrounded by walls.
- Apart from the map itself, each type of element may be separated by one or
  more empty lines.
- Apart from the map, which must always come last, elements may be set in any
  order in the file.
- Apart from the map, the information belonging to an element may be
  separated by one or more spaces.
- Apart from the map, each element must begin with its type identifier.

## Controls

Use the following keys to move through the maze:

| Key | Action |
| --- | --- |
| `W` | Move forward |
| `A` | Move left |
| `S` | Move backward |
| `D` | Move right |
| `Left arrow` | Rotate left |
| `Right arrow` | Rotate right |

Press `Esc` or click the `X` in the top-right corner of the window to close
the graphical window and exit the game.
