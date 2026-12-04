/* FUN_019fc3ac @ 019fc3ac  depth=2 */

void FUN_019fc3ac(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1[0x10] & 2U) != 0) {
    param_1[0x10] = param_1[0x10] & 0xfffffffd;
    piVar2 = param_1;
    do {
      piVar2 = (int *)piVar2[1];
      if (piVar2 == (int *)0x0) {
        FUN_019fc838(param_1);
        FUN_019fbe48(param_1);
        (**(code **)(*param_1 + 0xc))(param_1,0x10);
        piVar1 = DAT_01bd51a8;
        piVar2 = DAT_01bd51a8;
        while( true ) {
          if (piVar2 == (int *)0x0) {
            return;
          }
          if (param_1 == DAT_01bd51a8) break;
          param_1 = (int *)param_1[1];
          piVar2 = param_1;
        }
        if ((DAT_01bd51a8[0x10] & 7U) != 0) {
          return;
        }
        if ((DAT_01bd51a8[0x10] & 0x200U) == 0) {
          return;
        }
        iVar3 = (**(code **)(*DAT_01bd51a8 + 0xc))(DAT_01bd51a8,6);
        piVar2 = DAT_01bd51a8;
        if (iVar3 == 0) {
          return;
        }
        while( true ) {
          if (piVar2 == (int *)0x0) {
            FUN_019d2188();
            return;
          }
          if (piVar1 == piVar2) break;
          piVar2 = (int *)piVar2[1];
        }
        return;
      }
    } while ((*(byte *)(piVar2 + 0x10) & 2) == 0);
  }
  return;
}


