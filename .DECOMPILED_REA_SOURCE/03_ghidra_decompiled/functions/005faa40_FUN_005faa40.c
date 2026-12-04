/* FUN_005faa40 @ 005faa40  depth=1 */

int FUN_005faa40(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,char *param_6,undefined4 param_7,undefined4 param_8,char *param_9
                ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                int param_14)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_14;
  if (param_14 != DAT_021bce68) {
    memmove((void *)((param_14 + 1) * 0x310 + DAT_021bce6c),
            (void *)(DAT_021bce6c + param_14 * 0x310),(DAT_021bce68 - param_14) * 0x310);
    iVar1 = DAT_021bce68;
  }
  DAT_021bce68 = iVar1 + 1;
  DAT_01ad3c48 = param_14;
  puVar2 = (undefined1 *)(param_14 * 0x310 + DAT_021bce6c);
  for (iVar1 = 0x310; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar3 = (undefined4 *)(DAT_01ad3c48 * 0x310 + DAT_021bce6c);
  strcpy((char *)(puVar3 + 4),param_1);
  *puVar3 = param_2;
  puVar3[1] = param_3;
  puVar3[2] = param_4;
  puVar3[3] = param_5;
  strcpy((char *)(puVar3 + 0x45),param_6);
  puVar3[0x4d] = param_7;
  puVar3[0x4e] = param_8;
  if (param_9 == (char *)0x0) {
    *(undefined1 *)(puVar3 + 0x4f) = 0;
  }
  else {
    strcpy((char *)(puVar3 + 0x4f),param_9);
  }
  puVar3[0x57] = param_10;
  puVar3[0x58] = param_11;
  puVar3[0x5a] = param_12;
  puVar3[0x5b] = param_13;
  return DAT_01ad3c48 * 0x310 + DAT_021bce6c;
}


