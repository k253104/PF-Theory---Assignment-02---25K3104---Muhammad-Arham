//25K3104
#include <stdio.h>

void updateSector(int grid[3][3]) {
    int r, c, bit, val;
    printf("Enter row, col: ");
    scanf("%d%d", &r, &c);
    printf("Enter bit (0=Power, 1=Overload, 2=Maintenance): ");
    scanf("%d", &bit);
    printf("Enter 1 to set, 0 to clear: ");
    scanf("%d", &val);

    if (val == 1)
        grid[r][c] = grid[r][c] | (1 << bit);
    else
        grid[r][c] = grid[r][c] & (~(1 << bit));
}

void querySector(int grid[3][3]) {
    int r, c;
    printf("Enter row and col: ");
    scanf("%d%d", &r, &c);
    int val = grid[r][c];
    printf("Power: %s\n", (val & 1) ? "ON" : "OFF");
    printf("Overload: %s\n", (val & 2) ? "YES" : "NO");
    printf("Maintenance: %s\n", (val & 4) ? "YES" : "NO");
}

void diagnostic(int grid[3][3]) {
    int i, j, overload = 0, maint = 0;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (grid[i][j] & 2)
                overload++;
            if (grid[i][j] & 4)
                maint++;
        }
    }
    printf("Overloaded: %d, Needs Maintenance: %d\n", overload, maint);
}

int main() {
    int grid[3][3] = {0};
    int ch;
    while (1) {
        printf("\n1.Update Sector\n2.Query Sector\n3.Run Diagnostic\n4.Exit\n");
        scanf("%d", &ch);
        if (ch == 1)
            updateSector(grid);
        else if (ch == 2)
            querySector(grid);
        else if (ch == 3)
            diagnostic(grid);
        else if (ch == 4)
            break;
        else
            printf("Invalid\n");
    }
    return 0;
}

