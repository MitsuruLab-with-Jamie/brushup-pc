#include <iostream>
#include <windows.h>
#include <vector>
#include <string>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    std::vector<std::string> cmds = {
        "del /s /q /f %TEMP%\\*",
        "del /s /q /f C:\\Windows\\Temp\\*",
        "ipconfig /flushdns"
    };

    std::cout << "BrushUpPC - Start" << std::endl;

    for (const auto& cmd : cmds) {
        std::cout << "Executing: " << cmd << " ..." << std::endl;
        system(cmd.c_str());
    }

    std::cout << "Complete!" << std::endl;
    std::cout << "Press Enter to exit..." << std::endl;
    std::cin.get();
    return 0;
}