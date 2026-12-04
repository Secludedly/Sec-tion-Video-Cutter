/* FUN_00426b04 @ 00426b04  depth=1 */

int FUN_00426b04(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  do {
    iVar3 = 0;
    iVar2 = param_1;
    do {
      if (*(int *)(iVar2 + 0x24) != 0) {
        iVar3 = iVar2;
      }
      iVar2 = *(int *)(iVar2 + 0x124);
    } while (iVar2 != 0);
    if (iVar3 == 0) {
      return 0;
    }
    pcVar1 = *(code **)(iVar3 + 0x24);
    *(undefined4 *)(iVar3 + 0x24) = 0;
    iVar2 = (*pcVar1)(iVar3);
    if (0 < iVar2) {
      (**(code **)(param_1 + 8))(param_1,7,0);
      return iVar2;
    }
  } while (iVar2 == 0);
  return iVar2;
}


