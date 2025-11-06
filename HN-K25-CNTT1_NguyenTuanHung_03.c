#include <stdio.h>

int main()
{
    int arrayInt[100];
    int choice, n, i, j, currentIndex = 0;
    int temp, min, max;
    float sum = 0, average;
    int flag = 0;
    int sub_choice;
    int value, found = 0;
    int index;
    int valueInsert;
    int valueDel;

    do
    {
        printf("\n**********MENU**********");
		printf("\n1. Nhap so luong phan tu cho mang");
		printf("\n2. In ra gia tri cac phan tu trong mang");
		printf("\n3. In ra cac so la so chinh phuong trong mang");
		printf("\n4. Gia tri trung binh cua cac phan tu trong mang");
		printf("\n5. Them moi 1 phan tu vao cuoi mang");
		printf("\n6. Xoa phan tu tai 1 vi tri cu the");
		printf("\n7. Sap xep mang theo thu tu giam dan (Bubble sort)");
		printf("\n8. Tim kiem va hien thi vi tri cua 1 so phan tu (Linear Search)");
		printf("\n9. In ra cac phan tu chi xuat hien 1 lan trong mang");
		printf("\n10. Sap xep mang theo thu tu nguoc lai");
		printf("\n11. Thoa chuong trinh");
		printf("\nLua chon cua ban: ");
		scanf("%d", &choice);
			
		if (choice < 1 || choice > 11) {
            printf("Lua chon khong hop le!\n");
            continue;
        }

        if (choice == 11) {
            printf("Thoat chuong trinh.\n");
            break;
        }
        
        if (flag == 0 && choice != 1)
        {
            printf("Vui long nhap so phan tu truoc!\n");
            continue;
        }

        switch (choice)
        {
        case 1:
            printf("Nhap so luong phan tu muon them: ");
            scanf("%d", &n);

            if (currentIndex + n > 100)
            {
                printf("Vuot qua kich thuoc toi da (100 phan tu)!\n");
                break;
            }

            for (i = currentIndex; i < currentIndex + n; i++)
            {
                printf("Nhap phan tu thu %d: ", i + 1);
                scanf("%d", &arrayInt[i]);
            }
            currentIndex += n;
            flag = 1;
            break;
        case 2:
            printf("Mang hien tai: ");
            for (i = 0; i < currentIndex; i++)
            {
                printf("%d ", arrayInt[i]);
            }
            printf("\n");
            break;

        case 3:
        	
        	break;

        case 4:
            sum = 0;
            for (i = 0; i < currentIndex; i++)
            {
                sum += (float)arrayInt[i];
            }
            average = sum / (float)currentIndex;
            printf("Trung binh cong = %.2f\n", average);
            break;

        case 5:
            printf("Nhap gia tri can chen: ");
            scanf("%d", &valueInsert);
            
            arrayInt[currentIndex] = valueInsert;
            currentIndex++;
            break;

        case 6:
			printf("Nhap chi so phan tu can xoa: ");
            scanf("%d", &index);
            if (index < 0 || index >= currentIndex)
            {
                printf("Chi so khong hop le!\n");
            }
            else
            {
                for (i = index; i < currentIndex - 1; i++)
                {
                    arrayInt[i] = arrayInt[i + 1];
                }
                currentIndex--;
            }
            break;

        case 7:
        	for (i = 0; i < currentIndex - 1; i++)
                {
                    int change = 0;
                    for (j = 0; j < currentIndex - i - 1; j++)
                    {
                        if (arrayInt[j] < arrayInt[j + 1])
                        {
                            temp = arrayInt[j];
                            arrayInt[j] = arrayInt[j + 1];
                            arrayInt[j + 1] = temp;
                            change = 1;
                        }
                    }
                    if (!change)
                    {
                        break;
                    }
                }
                printf("Mang sau khi sap xep giam dan (Bubble Sort): ");
                for (i = 0; i < currentIndex; i++)
                {
                    printf("%d ", arrayInt[i]);
                }
                printf("\n");
                break;

        case 8:
        	printf("Nhap gia tri can tim: ");
            scanf("%d", &value);
            for (i = 0; i < currentIndex; i++)
            {
                if (arrayInt[i] == value)
                {
                    printf("Gia tri %d nam o vi tri %d\n", value, i);
                    found = 1;
                }
            }
            if (!found)
            {
                printf("Khong tim thay gia tri %d trong mang.\n", value);
            }
            break;
            
        case 9:
            break;
        case 10:
        	for (i = 0; i < currentIndex; i++)
			{
        		for (j = i + 1; j < currentIndex; j++) 
				{
        			if(arrayInt[i] < arrayInt[j]) 
					{
        				temp = arrayInt[i];
        				arrayInt[i] = arrayInt[j];
        				arrayInt[j] = temp;
					}
				}	
			}
			printf("Mang hien tai: ");
            for (i = 0; i < currentIndex; i++)
            {
                printf("%d ", arrayInt[i]);
            }
            printf("\n");
            break;
		default:
			printf("Vui long nhap tu khoang 0 - 11");
    	}

	}while (1);
}
