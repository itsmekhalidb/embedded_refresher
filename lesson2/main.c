void SystemInit(void) {
}

int main() {
    int counter = 0;
    while (counter < 21) {
        ++counter;
        if ((counter & 1) != 0) {
            // something
        }
        else {
            // something else (why did we do this?)
        }
    }

    while (1) {
        
    }
}