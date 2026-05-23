/*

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
*/


// w nvim btw 
// (First time using it)

#include <iostream>
#include <string>
#include <cxxopts.hpp>
#include "actions.hpp"

std::string licenseText = R"md(
cr-cmake  Copyright (C) 2026, Float314

Licensed under the Free Software Foundation's GNU LGPL (The GNU Lesser
General Public license.) - 

This program comes with ABSOLUTELY NO WARRANTY; for details type `--help'.
This is free software, and you are welcome to redistribute it
under certain conditions; type `cr-cmake --license-text' for details.
)md";

std::string fullLicenseText = R"md(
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
)md";

int main(int argc, char* argv[]) {
    cxxopts::Options options("cr-cmake", "cr-cmake - A CMake Project Creation Utility");

    options.add_options()
        ("create-proj", "Create a new project", cxxopts::value<std::string>())
        ("create-lists", "Create a new list", cxxopts::value<std::string>())
        ("l,license", "Show the application license")
        ("h,help", "Print usage instructions")
        ("license-text", "Shows the License text");
  
    try {
        auto result = options.parse(argc, argv);

        if (result.count("help")) {
            std::cout << options.help() << std::endl;
            return 0;
        }

        if (result.count("license")) {
            std::cout << licenseText << std::endl;
            return 0;
        }

        if (result.count("license-text")) {
            std::cout << fullLicenseText << std::endl;
            return 0;
        }

        if (result.count("create-proj")) {
            std::string projName = result["create-proj"].as<std::string>();
            if(projName == "--help"|| projName == "-h") {
                std::cout << 
                    "Help for --create-proj";
                return 0;
            }
            std::cout << "Creating project: " << projName << "\n";
            CreateProject cp;
            cp.project(projName.c_str());
            cp.loadProject();
            return 0;
        }

        if (result.count("create-lists")) {
            std::string projName = result["create-lists"].as<std::string>();
            std::cout << "Creating list for: " << projName << "\n";
            createCMake ci;
            c.project(projName.c_str());
            c.createCMakeLists();
            return 0;
        }

        if (argc == 1) {
            std::cout << "No arguments provided. Use --help for usage.\n";
        }

    } catch (const cxxopts::exceptions::exception& e) {
        std::cerr << "Error parsing options: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}
