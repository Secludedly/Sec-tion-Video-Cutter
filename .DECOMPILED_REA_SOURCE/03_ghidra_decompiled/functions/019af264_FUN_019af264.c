/* FUN_019af264 @ 019af264  depth=1 */

void FUN_019af264(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char cVar1;
  void *pvVar2;
  size_t _Size;
  uint uVar3;
  char *pcVar4;
  short local_22;
  
  if (param_3 == (char *)0x0) {
    local_22 = 0;
    _Size = 0x14;
    param_3 = "";
  }
  else {
    uVar3 = 0xffffffff;
    pcVar4 = param_3;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    _Size = ~uVar3 + 0x13;
    local_22 = (short)~uVar3 + -1;
  }
  pvVar2 = malloc(_Size);
  *(short *)((int)pvVar2 + 0x10) = local_22;
  *(undefined1 *)((int)pvVar2 + 0x12) = 0;
  strcpy((char *)((int)pvVar2 + 0x13),param_3);
  *(undefined4 *)((int)pvVar2 + 8) = param_4;
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  FUN_019af0b0();
  return;
}


