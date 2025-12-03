#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ofstream out("map.html");
    if (!out) {
        std::cerr << "Не удалось создать файл map.html\n";
        return 1;
    }

    out <<
"<!DOCTYPE html>\n"
"<html lang=\"uk\">\n"
"<head>\n"
"    <meta charset=\"UTF-8\">\n"
"    <title>Мапа міст України</title>\n"
"    <link rel=\"stylesheet\" href=\"https://unpkg.com/leaflet@1.9.4/dist/leaflet.css\" />\n"
"    <style>\n"
"        body { margin: 0; padding: 0; }\n"
"        #map { height: 100vh; width: 100vw; }\n"
"    </style>\n"
"</head>\n"
"<body>\n"
"    <div id=\"map\"></div>\n"
"\n"
"    <script src=\"https://unpkg.com/leaflet@1.9.4/dist/leaflet.js\"></script>\n"
"    <script>\n"
"        // Центр Украины\n"
"        var map = L.map('map').setView([49.0, 32.0], 6);\n"
"\n"
"        L.tileLayer('https://{s}.tile.openstreetmap.org/{z}/{x}/{y}.png', {\n"
"            maxZoom: 18,\n"
"        }).addTo(map);\n"
"\n"
"        // Реальные города\n"
"        L.marker([46.4775, 30.7326]).addTo(map).bindPopup('Одеса');\n"
"        L.marker([49.8397, 24.0297]).addTo(map).bindPopup('Львів');\n"
"        L.marker([49.9935, 36.2304]).addTo(map).bindPopup('Харків');\n"
"\n"
"    </script>\n"
"</body>\n"
"</html>\n";

    out.close();
    std::cout << "Готово! Файл map.html создан. Открой его в браузере.\n";
    return 0;
}
