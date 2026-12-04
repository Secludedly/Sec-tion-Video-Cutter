/* FUN_005e9274 @ 005e9274  depth=0 */
/*   str: Output Image File Name(*.jpg;*.png;*.bmp;*.raw) */
/*   str: Output Image File Name(*.jpg;*.png;*.bmp;*.raw) */
/*   str: g;*.png;*.bmp;*.raw */

void FUN_005e9274(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char local_120 [272];
  
  pcVar4 = local_120;
  for (iVar2 = 0x104; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pcVar4 = '\0';
    pcVar4 = pcVar4 + 1;
  }
  pcVar4 = "Output Image File Name(*.jpg;*.png;*.bmp;*.raw)";
  pcVar6 = local_120;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar6 = pcVar6 + 4;
  }
  uVar3 = 0xffffffff;
  pcVar4 = local_120;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar4 = local_120 + ~uVar3;
  puVar5 = &DAT_01cb15ec;
  pcVar6 = pcVar4;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pcVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    pcVar6 = pcVar6 + 4;
  }
  uVar3 = 0xffffffff;
  pcVar6 = pcVar4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar4[~uVar3] = '\0';
  iVar2 = FUN_005ef4fc(local_120,0);
  if (iVar2 != 0) {
    FUN_005e90ac(iVar2);
  }
  return;
}


