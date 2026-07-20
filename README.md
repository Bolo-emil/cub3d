*This project has been created as part of the 42 curriculum by mmagrin, ealles.*

# Description:

	This project is inspired by the world-famous Wolfenstein 3D game.
	It will enable to explore the ray-casting.
	The goal is to make a dynamic view inside a maze, where you will have to find your way.
	Cub3D is a playground to explore the playful practical applications of mathematics without having to understand the specifics.
	With the help of numerous documents available on the internet, you will use mathematics as a tool to create elegant and efficient algorithms.

# Instructions:

	In order to play and have fun in the maze you have to:

	1) run 'make' to compile the files inside the directory where you have found this file;
	2) execute the cub3D file resulting from the compilation
		type './cub3d' followed by the path to the map that you want to play on 'maps/*.cub' a map is a .cub file in wich you have to spcify the path to the textures the color of the ceiling and the floor and a valid map;
		Rules for a valid .cub file:
			- The map must be composed of only 6 possible characters:
				0 for an empty space,
				1 for a wall,
				N,S,E or W for the player’s start position and spawning orientation.
			- The map must be closed/surrounded by walls;
			- Except for the map content, each type of element can be separated by one or more empty lines;
			- Except for the map content which always has to be the last, each type of element can be set in any order in the file;
			- Except for the map, each type of information from an element can be separated by one or more spaces;
			- Except for the map, each element must begin with its type identifier.
	3) after the execution you will be hable to play as much as you'd like and using the "esc" key or clicking the "X" at the top right corner of the window you can cleanly close the graphic window and ext the game;
	4) to move in the maze you can use:
		"W" key to move fordward;
		"A" key to move left;
		"S" key to move backwards;
		"D" key to move right;
		"<-" left arrow key to rotate in the left direction;
		"->" left arrow key to rotate in the right direction;

