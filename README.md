# cr-cmake - Create CMakeLists.txt for you automatically

Tired of CMakeLists.txt? Yes me too
What this shit basically does is that - 
- create a project structure
- edit cmakelists.txt
- change the Current Working directory to the Project's root
- No Internet connection required! 

_(Keep in mind that adding dependencies is YOUR JOB!)_ 

# Usage - 

Open terminal, and then type 
```bash
cr-cmake new-project
```

This will create a new CMake Project with CMake Project Strucutre.
If you only want to create CMakeLists.txt - 
```bash
cr-cmake new-lists 
```
In both of these cases, it will show you a short wizard which will look 
somethinng like this - 
```
| collect | Enter your project name: {insert your project name}
| collect | Project will be created at: F:\Float\projects\{projectname}
|   info  | Checking Git Presence in PATH
|   info  | Creating project ..... 
|   info  | Creating folders
|   info  | Creating .gitignore
|   info  | Creating CMakeLists.txt
|   info  | Creating README.md 
|   info  | Creating Source Files
|   info  | Initialising Git
| success | PROJECT CREATED! Happy C++ Journey :) 
```

# What happened to cproj-create ? 

cproj-create is a Rust based git2 dependent executable which requires 1 file
and a whole-ass repository. This will instead create repository and write 
files instead of cloning the repository (something which cproj-create will
not do standalone).

This is the more "Lightweight" Version of that. Also that* executable is fragile
(maybe) cause idk rust and I somehow created that and rage-quitted on rust :/.

\* - cproj-create

# Dependencies and licensing

Dependency of this program only include cxxopts. However, cxxopts may have more
dependencies linked together. 

cr-cmake - CMake Project Creation Utility
Copyright (C) 2026, Float314

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU Lesser General Public License as published
by the Free Software Foundation, either version 3 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU Lesser General Public License for more details.

You should have received a copy of the GNU Lesser General Public License
along with this program.  If not, see <https://www.gnu.org/licenses/>.

<img src="https://www.gnu.org/graphics/lgplv3-147x51.png" alt="GNU LGPL">
