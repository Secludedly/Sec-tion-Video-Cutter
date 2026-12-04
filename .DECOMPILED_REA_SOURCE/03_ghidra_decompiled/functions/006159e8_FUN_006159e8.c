/* FUN_006159e8 @ 006159e8  depth=2 */

void FUN_006159e8(void)

{
  char cVar1;
  int in_EAX;
  uint uVar2;
  int in_EDX;
  char *pcVar3;
  
  if (in_EAX == 0) {
    return;
  }
  if (in_EDX == 0) {
    return;
  }
  pcVar3 = *(char **)(in_EDX + 0x28);
  if (pcVar3 == (char *)0x0) {
    if (in_EDX == in_EAX + 0xe4) goto LAB_00615a10;
    FUN_006159e8();
    pcVar3 = *(char **)(in_EDX + 0x1c);
  }
  strcat((char *)&DAT_021bdfc0,pcVar3);
LAB_00615a10:
  uVar2 = 0xffffffff;
  pcVar3 = (char *)&DAT_021bdfc0;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  *(undefined2 *)(~uVar2 + 0x21bdfbf) = 0x2f;
  return;
}


