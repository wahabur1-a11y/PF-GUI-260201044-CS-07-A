#include "raylib.h"
#include <string>
using namespace std;

const int SIZE=24;
const int COLORS=9;

Color getColor(int code) {
    switch (code) {
        case 0: return Color{92, 168, 232, 255};
        case 1: return Color{255, 224, 70, 255};
        case 2: return Color{248, 250, 255, 255};
        case 3: return Color{210, 62, 62, 255};
        case 4: return Color{245, 228, 192, 255};
        case 5: return Color{138, 82, 42, 255};
        case 6: return Color{112, 224, 245, 255};
        case 7: return Color{76, 175, 80, 255};
        case 8: return Color{40, 128, 56, 255};
        default: return BLACK;
    }
}

int main() {
    string title = "SUNNY PIXEL HOUSE";
    string theme = "Theme: Cozy Landscape (24x24 Color-by-Number)";
    string name = "Ursham Wahab";
    string roll = "260201044";
    string section = "CS-07(A)";
    string card = "Card #01";

    string names[COLORS] = {
        "Sky Blue", "Sun Yellow", "Cloud White",
        "Roof Red", "Wall Cream", "Door Brown",
        "Window Cyan", "Grass Green", "Tree Green"
    };

    int grid[SIZE][SIZE] = {
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,0,0},
        {0,0,2,2,2,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,1,1,0},
        {0,2,2,2,2,2,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,1,1,0},
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,1,1,0}, 
        {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,1,1,0,0}, 
        {0,0,0,0,0,0,0,0,0,3,3,0,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,3,3,3,3,0,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,3,3,3,3,3,3,0,0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,3,3,3,3,3,3,3,3,0,0,0,0,0,8,8,0,0,0},
        {0,0,0,0,0,3,3,3,3,3,3,3,3,3,3,0,0,0,8,8,8,8,0,0},
        {0,0,0,0,3,3,3,3,3,3,3,3,3,3,3,3,0,8,8,8,8,8,8,0},
        {0,0,0,3,3,3,3,3,3,3,3,3,3,3,3,3,3,8,8,8,8,8,8,0},
        {0,0,0,0,4,4,4,4,4,4,4,4,4,4,4,4,0,8,8,8,8,8,8,0},
        {0,0,0,0,4,4,4,4,4,4,4,4,4,4,4,4,0,0,8,8,8,8,0,0},
        {0,0,0,0,4,6,6,4,4,4,4,4,4,6,6,4,0,0,0,5,5,0,0,0},
        {0,0,0,0,4,6,6,4,4,4,4,4,4,6,6,4,0,0,0,5,5,0,0,0},
        {0,0,0,0,4,4,4,4,4,5,5,4,4,4,4,4,0,0,0,5,5,0,0,0},
        {0,0,0,0,4,4,4,4,4,5,5,4,4,4,4,4,0,0,0,5,5,0,0,0},
        {0,0,0,0,4,4,4,4,4,5,5,4,4,4,4,4,0,0,0,5,5,0,0,0},
        {0,0,0,0,4,4,4,4,4,5,5,4,4,4,4,4,0,0,0,5,5,0,0,0},
        {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7},
        {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7},
        {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7},
        {7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7,7}
    };

    int count[COLORS] = {0};
    for (int r = 0; r < SIZE; r++) {
        for (int c = 0; c < SIZE; c++) {
            count[grid[r][c]]++;
        }
    }

    int totalCells = SIZE * SIZE;
    int artworkPixels = 0;
    int colorsUsed = 0;
    for (int i = 0; i < COLORS; i++) {
        if (count[i] > 0) colorsUsed++;
        if (i != 0) artworkPixels += count[i];
    }


    Color bg = Color{20, 26, 40, 255};
    Color box = Color{30, 38, 56, 255};
    Color line = Color{220, 230, 245, 255};
    Color gold = Color{255, 224, 70, 255};

    
    InitWindow(900, 680, "Sunny Pixel House");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(bg);

        DrawRectangleLines(15, 15, 870, 650, line);

        DrawRectangle(30, 30, 840, 70, box);
        DrawRectangleLines(30, 30, 840, 70, line);
        DrawText(title.c_str(), 50, 42, 26, WHITE);
        DrawText(theme.c_str(), 50, 74, 15, LIGHTGRAY);

        DrawRectangle(30, 115, 500, 500, box);
        DrawRectangleLines(30, 115, 500, 500, line);
        DrawText("24x24 PIXEL CANVAS", 190, 125, 16, LIGHTGRAY);

        int cell = 19;
        for (int r = 0; r < SIZE; r++) {
            for (int c = 0; c < SIZE; c++) {
                int x = 52 + c * cell;
                int y = 148 + r * cell;
                DrawRectangle(x, y, cell, cell, getColor(grid[r][c]));
                DrawRectangleLines(x, y, cell, cell, Color{40, 50, 70, 255});
            }
        }

        DrawRectangle(545, 115, 325, 500, box);
        DrawRectangleLines(545, 115, 325, 500, line);
        DrawText("COLOR LEGEND", 565, 128, 16, LIGHTGRAY);

        for (int i = 0; i < COLORS; i++) {
            int y = 165 + i * 37;
            DrawRectangle(565, y, 24, 24, getColor(i));
            DrawRectangleLines(565, y, 24, 24, WHITE);

            string label = to_string(i) + " - " + names[i];
            string px = to_string(count[i]) + " px";
            DrawText(label.c_str(), 602, y + 4, 16, WHITE);
            DrawText(px.c_str(), 790, y + 4, 16, gold);
        }

        DrawLine(565, 510, 850, 510, line);
        DrawText(("Total Cells: " + to_string(totalCells)).c_str(), 565, 522, 16, WHITE);
        DrawText(("Artwork Pixels (1-8): " + to_string(artworkPixels)).c_str(), 565, 550, 16, WHITE);
        DrawText(("Colors Used: " + to_string(colorsUsed) + " (0-8)").c_str(), 565, 578, 16, WHITE);

        DrawRectangle(30, 628, 840, 30, box);
        DrawRectangleLines(30, 628, 840, 30, line);
        string footer = "Student: " + name + "  |  Roll No: " + roll + "  |  Section: " + section;
        DrawText(footer.c_str(), 50, 636, 15, LIGHTGRAY);
        DrawText(card.c_str(), 785, 636, 15, gold);

        EndDrawing();
    }

    CloseWindow();
    return 0;
}