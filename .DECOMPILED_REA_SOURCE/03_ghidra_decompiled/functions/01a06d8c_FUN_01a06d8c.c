/* FUN_01a06d8c @ 01a06d8c  depth=2 */

uint FUN_01a06d8c(char *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  char *pcVar5;
  int local_14;
  
  pcVar5 = param_1 + param_2;
  if (param_4 == 0) {
    uVar4 = 0;
joined_r0x01a06ddc:
    for (; param_1 < pcVar5; param_1 = param_1 + local_14) {
      while (-1 < *param_1) {
        param_1 = param_1 + 1;
        uVar4 = uVar4 + 1;
        if (pcVar5 <= param_1) {
          return uVar4;
        }
      }
      uVar1 = FUN_01a064f8(param_1,pcVar5,&local_14);
      uVar4 = (uVar4 - (uVar1 < 0x10000)) + 2;
    }
  }
  else {
    if (param_1 < pcVar5) {
      uVar4 = 0;
      do {
        if (*param_1 < '\0') {
          uVar1 = FUN_01a064f8(param_1,pcVar5,&local_14);
          param_1 = param_1 + local_14;
          if (uVar1 < 0x10000) {
            puVar3 = (ushort *)(param_3 + uVar4 * 2);
            *puVar3 = (ushort)uVar1;
          }
          else {
            if (param_4 <= uVar4 + 2) {
              *(undefined2 *)(param_3 + uVar4 * 2) = 0;
              uVar4 = uVar4 + 2;
              goto joined_r0x01a06ddc;
            }
            *(ushort *)(param_3 + uVar4 * 2) = (ushort)(uVar1 - 0x10000 >> 10) & 0x3ff | 0xd800;
            uVar4 = uVar4 + 1;
            puVar3 = (ushort *)(param_3 + uVar4 * 2);
            *puVar3 = (ushort)uVar1 & 0x3ff | 0xdc00;
          }
        }
        else {
          puVar3 = (ushort *)(param_3 + uVar4 * 2);
          *puVar3 = (short)*param_1;
          param_1 = param_1 + 1;
        }
        uVar4 = uVar4 + 1;
        if (uVar4 == param_4) {
          *puVar3 = 0;
          goto joined_r0x01a06ddc;
        }
      } while (param_1 < pcVar5);
      iVar2 = uVar4 * 2;
    }
    else {
      iVar2 = 0;
      uVar4 = 0;
    }
    *(undefined2 *)(param_3 + iVar2) = 0;
  }
  return uVar4;
}


