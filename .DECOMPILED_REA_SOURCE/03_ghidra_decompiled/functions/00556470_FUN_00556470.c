/* FUN_00556470 @ 00556470  depth=1 */

undefined4 FUN_00556470(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  while (param_2 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar6 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    if (~uVar4 - 1 < 2) break;
    uVar4 = *(uint *)(param_1 + 0x5c);
    if (uVar4 != 0) {
      iVar2 = *(int *)(param_1 + 0x58);
      uVar5 = 0;
      do {
        pcVar6 = *(char **)(iVar2 + uVar5 * 0x14);
        if ((pcVar6 != (char *)0x0) && (iVar3 = strncmp(pcVar6,param_2,2), iVar3 == 0)) {
          DAT_01a97160 = uVar5;
          FUN_0053cca8(0x23,4,"Selected VOBSUB language: %d language: %s\n",uVar5,pcVar6);
          return 0;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
    for (param_2 = param_2 + 2; (*param_2 == ',' || (*param_2 == ' ')); param_2 = param_2 + 1) {
    }
  }
  FUN_0053cca8(0x23,2,"No matching VOBSUB language found!\n");
  return 0xffffffff;
}


