/* FUN_00553630 @ 00553630  depth=2 */

void FUN_00553630(int *param_1,int param_2,int param_3,undefined8 param_4)

{
  bool bVar1;
  void *pvVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *param_1;
  if (iVar6 < 0xc) {
    pvVar2 = malloc(0x201);
    param_1[iVar6 + 3] = (int)pvVar2;
    *(undefined8 *)(param_1 + iVar6 * 2 + 0x10) = param_4;
    if (0 < param_3) {
      iVar6 = 0;
      iVar4 = 0;
      bVar1 = true;
      uVar5 = 0;
      do {
        cVar3 = *(char *)(param_2 + iVar4);
        if (cVar3 == '<') {
          uVar5 = uVar5 | 1;
LAB_00553733:
          iVar4 = iVar4 + 1;
        }
        else {
          if (cVar3 == '{') {
            uVar5 = uVar5 | 2;
            goto LAB_00553733;
          }
          if (uVar5 == 0) {
            if (iVar6 == 0x1ff) {
              iVar4 = iVar4 + -1;
LAB_005536c3:
              if (bVar1) goto LAB_00553733;
              if (10 < *param_1) {
                FUN_0053cca8(3,2,"Too many subtitle lines\n");
                goto LAB_0055373e;
              }
              *(undefined1 *)((int)pvVar2 + iVar6) = 0;
              iVar6 = *param_1;
              *param_1 = iVar6 + 1;
              pvVar2 = malloc(0x201);
              param_1[iVar6 + 4] = (int)pvVar2;
              *(undefined8 *)(param_1 + iVar6 * 2 + 0x12) = param_4;
              iVar6 = 0;
              bVar1 = true;
              iVar4 = iVar4 + 1;
            }
            else {
              if (cVar3 == '\\') {
                iVar4 = iVar4 + 1;
                if (iVar4 < param_3) {
                  cVar3 = *(char *)(param_2 + iVar4);
                  if ((cVar3 == 'n') || (cVar3 == 'N')) goto LAB_005536c3;
                  goto LAB_005536ba;
                }
              }
              else {
LAB_005536ba:
                if ((cVar3 == '\n') || ((cVar3 == '\r' || (cVar3 == '\0')))) goto LAB_005536c3;
                iVar4 = iVar4 + 1;
              }
              *(char *)((int)pvVar2 + iVar6) = cVar3;
              iVar6 = iVar6 + 1;
              bVar1 = false;
            }
          }
          else {
            if (cVar3 != '}') {
              if (cVar3 == '>') {
                uVar5 = uVar5 & 0xfffffffe;
              }
              goto LAB_00553733;
            }
            uVar5 = uVar5 & 0xfffffffd;
            iVar4 = iVar4 + 1;
          }
        }
        if ((param_3 <= iVar4) || (0x1ff < iVar6)) goto LAB_0055373e;
      } while( true );
    }
    iVar6 = 0;
LAB_0055373e:
    *(undefined1 *)((int)pvVar2 + iVar6) = 0;
    iVar6 = *param_1;
    if ((iVar6 < 0xc) && (*(char *)param_1[iVar6 + 3] != '\0')) {
      *param_1 = iVar6 + 1;
      return;
    }
  }
  return;
}


