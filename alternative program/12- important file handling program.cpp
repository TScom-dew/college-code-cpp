#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>  /*for std::system().*/

/*
Writing program to create a .cpp file and compiling */

int main() {

    std::system("cls"); //

    // Create/Open a file for writing
    std::fstream file("myfile.cpp", std::ios::out);

    if (file.is_open()) {

        std::cout << "File is opened successfully\n\n";

        // Write C++ source code into myfile.cpp
        file << "#include <iostream>\n";
        file << "\n";
        file << "int main() {\n";
        file << "    std::cout << \"Hello, World\";\n";
        file << "    return 0;\n";
        file << "}\n";

        // IMPORTANT:
        // Close the file before compiling it.
        file.close();

        std::cout << "C++ file created successfully.\n";

        // Compile myfile.cpp
        std::cout << "Compiling...\n";

        int compileResult =
            std::system("g++ myfile.cpp -o myfile.exe");

        if (compileResult != 0) {
            std::cout << "Compilation failed!\n";
            return 1;
        }

        std::cout << "Compilation successful!\n\n";

        // Run the generated executable
        std::cout << "Running program...\n\n";

        std::system("myfile.exe");

    }
    else {

        perror("Error");
        return 1;
    }

    return 0;
}