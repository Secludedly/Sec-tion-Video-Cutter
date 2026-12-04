/* FUN_012fb6a0 @ 012fb6a0  depth=2 */

void FUN_012fb6a0(void)

{
  char *_Str1;
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  byte *in_stack_00000028;
  byte *in_stack_00000428;
  byte *in_stack_00000828;
  byte *in_stack_00000c28;
  char in_stack_00001028;
  uint in_stack_00001454;
  char acStackY_7ffffffe [2147483630];
  
  FUN_01989430();
  if (-1 < (int)in_stack_00001454) {
    in_stack_00001454 = in_stack_00001454 & 0xff;
  }
  if (DAT_01bc71c4 < (int)in_stack_00001454) {
    return;
  }
  pthread_mutex_lock();
  FUN_012fb348();
  _Str1 = (char *)((int)register0x00000010 + 0x1028);
  FUN_0198add0();
  if (DAT_02712224 == 0) {
    iVar4 = _isatty(2);
    DAT_02712224 = -(uint)(iVar4 == 0) | 1;
  }
  uVar3 = DAT_02712224;
  if ((((DAT_01bc71cc != 0) && ((DAT_02712220 & 1) != 0)) &&
      (iVar4 = strcmp(_Str1,&DAT_02712240), iVar4 == 0)) && (in_stack_00001028 != '\0')) {
    uVar5 = 0xffffffff;
    pcVar6 = _Str1;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (*(char *)((int)register0x00000010 + ~uVar5 + 0x1026) != '\r') {
      DAT_02712640 = DAT_02712640 + 1;
      if (uVar3 == 1) {
        FUN_012faf24();
      }
      goto LAB_012fb937;
    }
  }
  if (0 < DAT_02712640) {
    FUN_012faf24();
    DAT_02712640 = 0;
  }
  strcpy(&DAT_02712240,_Str1);
  bVar2 = *in_stack_00000028;
  while (bVar2 != 0) {
    if ((bVar2 < 8) || ((byte)(bVar2 - 0xe) < 0x12)) {
      *in_stack_00000028 = 0x3f;
    }
    in_stack_00000028 = in_stack_00000028 + 1;
    bVar2 = *in_stack_00000028;
  }
  FUN_012fb054();
  bVar2 = *in_stack_00000428;
  while (bVar2 != 0) {
    if ((bVar2 < 8) || ((byte)(bVar2 - 0xe) < 0x12)) {
      *in_stack_00000428 = 0x3f;
    }
    in_stack_00000428 = in_stack_00000428 + 1;
    bVar2 = *in_stack_00000428;
  }
  FUN_012fb054();
  bVar2 = *in_stack_00000828;
  while (bVar2 != 0) {
    if ((bVar2 < 8) || ((byte)(bVar2 - 0xe) < 0x12)) {
      *in_stack_00000828 = 0x3f;
    }
    in_stack_00000828 = in_stack_00000828 + 1;
    bVar2 = *in_stack_00000828;
  }
  FUN_012fb054();
  bVar2 = *in_stack_00000c28;
  while (bVar2 != 0) {
    if ((bVar2 < 8) || ((byte)(bVar2 - 0xe) < 0x12)) {
      *in_stack_00000c28 = 0x3f;
    }
    in_stack_00000c28 = in_stack_00000c28 + 1;
    bVar2 = *in_stack_00000c28;
  }
  FUN_012fb054();
LAB_012fb937:
  FUN_01316ffc();
  pthread_mutex_unlock();
  return;
}


