/* FUN_004be43c @ 004be43c  depth=2 */

int FUN_004be43c(undefined4 *param_1)

{
  int in_EAX;
  uint in_ECX;
  ushort *in_EDX;
  int iVar1;
  short sVar2;
  ushort *puVar3;
  short *psVar4;
  uint uVar5;
  int local_1c;
  int local_14;
  
  if ((in_EAX != 0) && (*in_EDX != 0)) {
    local_1c = 0;
    local_14 = in_EAX;
    do {
      puVar3 = *(ushort **)(local_14 + 0x1c);
      if (((puVar3 != (ushort *)0x0) && ((short)*(uint *)(local_14 + 0x18) != 0)) &&
         (uVar5 = *(uint *)(local_14 + 0x18) & 0xffff, uVar5 != 0)) {
        if (*puVar3 == in_ECX) {
LAB_004be4c0:
          sVar2 = (short)*(undefined4 *)(puVar3 + 10);
          if (sVar2 == 0) {
            return local_14;
          }
          if (*(int *)(local_14 + 0x38) < 1) {
            return local_14;
          }
          psVar4 = *(short **)(local_14 + 0x30);
          if (sVar2 != *psVar4) {
            iVar1 = 0;
            do {
              psVar4 = psVar4 + 0x8028;
              iVar1 = iVar1 + 1;
              if (*(int *)(local_14 + 0x38) <= iVar1) {
                return local_14;
              }
            } while (sVar2 != (short)*(undefined4 *)psVar4);
          }
          *param_1 = psVar4 + 2;
          return local_14;
        }
        iVar1 = 0;
        while( true ) {
          puVar3 = puVar3 + 0xc;
          iVar1 = iVar1 + 1;
          if ((int)uVar5 <= iVar1) break;
          if (*puVar3 == in_ECX) goto LAB_004be4c0;
        }
      }
      local_1c = local_1c + 1;
      local_14 = local_14 + 0x3c;
    } while (local_1c < (int)(uint)*in_EDX);
  }
  return 0;
}


