/* FUN_005048fc @ 005048fc  depth=1 */

void FUN_005048fc(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = DAT_0214ea94;
  puVar3 = &DAT_028068e0;
  for (iVar1 = 0xe8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (DAT_0214ea98 != (undefined4 *)0x0) {
    puVar2 = DAT_0214ea98;
    puVar3 = &DAT_02805920;
    for (iVar1 = 0xca; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


