/* FUN_0198a7ac @ 0198a7ac  depth=2 */

int FUN_0198a7ac(uint param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
    if (param_2 != 0) {
      for (; (param_2 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
      }
    }
    return iVar1 + 0x20;
  }
  iVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  return iVar1;
}


