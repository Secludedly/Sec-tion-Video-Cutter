/* FUN_005ad5d0 @ 005ad5d0  depth=2 */

void FUN_005ad5d0(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = param_1[1];
  if (uVar1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    uVar3 = uVar1;
    do {
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 >> 1;
    } while (uVar3 != 0);
  }
  iVar2 = *param_1;
  iVar5 = (int)uVar1 >> ((byte)(((iVar5 + -1) * (iVar2 + -1)) / iVar2) & 0x1f);
  do {
    if (iVar2 < 1) goto LAB_005ad632;
    while( true ) {
      iVar6 = 0;
      iVar7 = 1;
      iVar4 = 1;
      do {
        iVar4 = iVar4 * iVar5;
        iVar7 = iVar7 * (iVar5 + 1);
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar2);
      if ((int)uVar1 < iVar4) break;
      while( true ) {
        if ((int)uVar1 < iVar7) {
          return;
        }
        iVar5 = iVar5 + 1;
        if (0 < iVar2) break;
LAB_005ad632:
        iVar7 = 1;
        if ((int)uVar1 < 1) goto LAB_005ad644;
      }
    }
LAB_005ad644:
    iVar5 = iVar5 + -1;
  } while( true );
}


