#include "pch.h"
#include <iostream>
#include "CorePch.h"

#include <thread>

void CallThread()
{
    cout << "HI!" << endl;
}

int main()
{
    CallThread();

    std::thread thread(CallThread);

    cout << "hi main" << endl;
    thread.join();
}

