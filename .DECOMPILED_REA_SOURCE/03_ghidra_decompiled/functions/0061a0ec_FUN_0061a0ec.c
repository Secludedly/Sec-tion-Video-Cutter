/* FUN_0061a0ec @ 0061a0ec  depth=2 */

void FUN_0061a0ec(int param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  pcVar3 = *(char **)(param_2 + 0x28);
  if (pcVar3 == (char *)0x0) {
    if (param_2 == param_1 + 0xe4) goto LAB_0061a118;
    FUN_0061a0ec(param_1,*(undefined4 *)(param_2 + 0x14),param_3);
    pcVar3 = *(char **)(param_2 + 0x1c);
  }
  strcat(param_3,pcVar3);
LAB_0061a118:
  uVar2 = 0xffffffff;
  pcVar3 = param_3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  (param_3 + (~uVar2 - 1))[0] = '/';
  (param_3 + (~uVar2 - 1))[1] = '\0';
  return;
}


