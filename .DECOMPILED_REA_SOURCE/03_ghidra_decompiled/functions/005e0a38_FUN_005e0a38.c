/* FUN_005e0a38 @ 005e0a38  depth=0 */
/*   str: 0:00:00.000 */

void FUN_005e0a38(void)

{
  char *_Dest;
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 uStack_121;
  undefined4 auStack_11d [67];
  
  if (DAT_021bc674 == 0 && DAT_021bc670 == 0) {
    FUN_019967b0(DAT_021ba21c);
    return;
  }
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
  puVar4 = &DAT_01cb08e5;
  puVar5 = &DAT_021ba840;
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_019fc838(DAT_021ba734);
  iVar2 = DAT_021ba74c;
  DAT_021bc660 = 0;
  *(undefined4 *)(DAT_021ba74c + 0x34) = 4;
  FUN_019fc460(iVar2,DAT_021ba178);
  FUN_019b5c94(DAT_021ba748,0,0x40590000);
  FUN_005dd66c(&DAT_01a9be00);
  _Dest = (char *)((int)&uStack_121 + 1);
  pcVar6 = _Dest;
  for (iVar2 = 0x104; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar6 = '\0';
    pcVar6 = pcVar6 + 1;
  }
  strcpy(_Dest,DAT_021ba220);
  uVar3 = 0xffffffff;
  pcVar6 = _Dest;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  *(undefined4 *)((int)auStack_11d + (~uVar3 - 4)) = 0x652e2a09;
  *(undefined4 *)((int)auStack_11d + ~uVar3) = 0xa6c64;
  iVar2 = FUN_005ef380(_Dest);
  if (iVar2 != 0) {
    FUN_005e0768(iVar2);
  }
  return;
}


