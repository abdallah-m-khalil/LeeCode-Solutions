#include <iostream>
using namespace std;

int main()
{
    int tasks, tasksPerWorker;
    cin >> tasks >> tasksPerWorker;
    if (tasks % tasksPerWorker != 0)
        cout << (tasks / tasksPerWorker) + 1;
    else
        cout << tasks / tasksPerWorker;
}