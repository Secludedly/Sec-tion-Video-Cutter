/* FUN_005de9ec @ 005de9ec  depth=0 */
/*   str: 0:00:00.000 */

void FUN_005de9ec(void)

{
  void *pvVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  pvVar1 = DAT_021ba984;
  if (DAT_021ba984 != (void *)0x0) {
    iVar2 = FUN_004df4e8(DAT_021ba984);
    if (iVar2 == 0) {
      free(DAT_021ba984);
      DAT_021ba984 = (void *)0x0;
      return;
    }
    FUN_005fe62c(pvVar1);
    if (DAT_021ba768 == 1) {
      FUN_019d0278(FUN_005dc9a0,0);
      iVar2 = DAT_021ba744;
      *(undefined4 *)(DAT_021ba744 + 0x34) = 2;
      FUN_019fc460(iVar2,&DAT_01cb0906);
      FUN_019fc838(DAT_021ba744);
      DAT_021ba768 = 0;
    }
    FUN_005bf63c();
    FUN_005c0194();
    puVar3 = &DAT_01cb08e5;
    puVar4 = &DAT_021ba840;
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_019fc838(DAT_021ba734);
    iVar2 = DAT_021ba74c;
    DAT_021bc660 = 0;
    *(undefined4 *)(DAT_021ba74c + 0x34) = 4;
    FUN_019fc460(iVar2,DAT_021ba178);
    FUN_019b5c94(DAT_021ba748,0,0x40590000);
    FUN_005dd66c(pvVar1);
    if (DAT_021ba984 != (void *)0x0) {
      free(DAT_021ba984);
      DAT_021ba984 = (void *)0x0;
    }
  }
  return;
}


