/* FUN_006273b4 @ 006273b4  depth=1 */

void FUN_006273b4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_021bd420;
  if ((DAT_021bd420 != 0) && (0 < *(int *)(DAT_021bd420 + 0x160))) {
    iVar4 = 0;
    iVar1 = DAT_021bd420 + 0x100;
    do {
      iVar3 = FUN_01a031d4(iVar1);
      iVar3 = *(int *)(iVar3 + iVar4 * 4);
      *(undefined4 *)(iVar3 + 0x58) = 0;
      *(undefined4 *)(iVar3 + 0x44) = 0x31;
      FUN_019fc838(iVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar2 + 0x160));
  }
  return;
}


