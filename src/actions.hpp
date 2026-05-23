#ifndef ACTIONS_HPP 
#define ACTIONS_HPP

#include <iostream>
#include <string>
#include <format>
#include <sstream>
#include <fstream>
#include <filesystem> 
#include <format>

auto CMakeCont(std::string projName) {
    auto t = std::format(R"md(
cmake_minimum_required(VERSION 3.15)
project({0})

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
    src/main.cpp
) # Add files as they expand

# DO NOT EDIT THIS LINE !
add_executable(${{PROJECT_NAME}} ${{SOURCES}})
)md", projName);

    return t;
}

class CreateProject {
    protected: 
        std::string projName;
        std::string projDir;
    public: 
        void project(const char* proj) {
            projName = proj;
        }

        void createDirectory() {
            std::filesystem::path cwd = std::filesystem::current_path();
            std::filesystem::path projDir = cwd / projName; 

            std::filesystem::create_directory(projDir);
        }

        void createSubDirectories() {
            std::filesystem::create_directories("src");
            std::filesystem::create_directories("incl");
            std::filesystem::create_directories("build");
        }

        void loadGitignore() {
            std::ofstream gitFile(".gitignore");
            gitFile << "build/";
        }

        void loadCMake() {
            auto cont = CMakeCont(projName); // lets not use this-> 
            std::ofstream cmakelists("CMakeLists.txt");
            cmakelists << cont; 
        }

        void loadMainFile() {
            std::error_code ec;
            std::filesystem::current_path("src", ec);
            if (ec) return;
            
            std::ofstream mainFile("main.cpp");
            mainFile 
                << "#include <iostream> \n\n"
                << "int main(void) { \n"
                << "    std::cout << \" Hello world! \" << std::endl;\n"
                << "} // created by cr-cmake (ccmake)\n";
            std::filesystem::current_path(projName);
        }

        int loadProject() {
            createDirectory();
            createSubDirectories();
            loadGitignore();
            loadCMake();
            loadMainFile();

            return 0;
        }
};

class createCMake {
    protected: 
        std::string projName;
    public: 
        void project(const char* proj) {
            projName = proj;
        }

        void createCMakeLists() {
            auto cont = CMakeCont(projName);
            std::ofstream cmakelists("CMakeLists.txt");
            cmakelists << cont; 
        }
};

#endif // ACTIONS_HPP