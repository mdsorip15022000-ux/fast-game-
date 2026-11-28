#include "raylib.h"

int main() {
    // ৪০০x৩০০ সাইজের একটি উইন্ডো তৈরি
    InitWindow(400, 300, "My C++ Browser Game");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE); // সাদা ব্যাকগ্রাউন্ড
        
        // নীল রঙের একটি বৃত্ত
        DrawCircle(200, 150, 40, BLUE);
        // টেক্সট লেখা
        DrawText("Hello GitHub!", 100, 220, 30, DARKBLUE);
        
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
