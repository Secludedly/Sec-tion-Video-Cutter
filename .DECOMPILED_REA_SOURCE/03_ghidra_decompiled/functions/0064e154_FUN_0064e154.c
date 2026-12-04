/* FUN_0064e154 @ 0064e154  depth=2 */

void FUN_0064e154(undefined1 param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int in_EAX;
  uint uVar4;
  undefined1 *in_EDX;
  uint uVar5;
  byte local_20 [16];
  
  bVar1 = *(byte *)(in_EAX + 0x18);
  local_20[0] = 0;
  uVar5 = (uint)bVar1;
  if (0x3e < uVar5) {
    *in_EDX = 0xc;
    return;
  }
  uVar4 = (uint)*(byte *)(in_EAX + 0x19);
  if (0x2f < uVar4) {
    *in_EDX = 0xd;
    return;
  }
  cVar2 = *(char *)(in_EAX + 0x1a + uVar4);
  if (cVar2 == '\0') {
    *(undefined1 *)(in_EAX + 0x1a + uVar4) = 2;
  }
  else if (cVar2 != '\x02') {
    *in_EDX = 0x15;
    return;
  }
  *(undefined1 *)(in_EAX + 0x848 + uVar4) = param_1;
  uVar3 = FUN_0064db50(local_20);
  *in_EDX = uVar3;
  if (*(char *)(in_EAX + 0x670) == '\0') {
    *(byte *)(in_EAX + 0x888 + uVar5) = bVar1;
    *(byte *)(in_EAX + 0x889 + uVar5) = bVar1 + 1;
  }
  else {
    uVar5 = (uint)*(byte *)(in_EAX + 0x838 + (uint)local_20[0]);
    *(byte *)(in_EAX + 0x888 + uVar5) = bVar1;
    *(byte *)(in_EAX + 0x889 + uVar5) = bVar1 + 1;
  }
  *(char *)(in_EAX + 0x18) = *(char *)(in_EAX + 0x18) + '\x02';
  *(char *)(in_EAX + 0x19) = *(char *)(in_EAX + 0x19) + '\x01';
  return;
}


