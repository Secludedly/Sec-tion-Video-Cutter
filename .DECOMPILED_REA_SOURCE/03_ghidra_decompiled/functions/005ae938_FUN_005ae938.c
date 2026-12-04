/* FUN_005ae938 @ 005ae938  depth=0 */
/*   str: const info : pos < indexBase[i].pos */
/*   str: const index info : pos %d, does not have a gop!\n */

undefined4 * FUN_005ae938(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  int local_28;
  
  if (((((DAT_021ba2d0 != 0) && (DAT_021ba2dc != 0)) && (DAT_021ba2ec <= param_2)) &&
      (((DAT_021ba2ec < param_2 || (DAT_021ba2e8 <= param_1)) &&
       ((param_2 <= DAT_01a9b9a4 && ((param_2 < DAT_01a9b9a4 || (param_1 <= DAT_01a9b9a0)))))))) &&
     ((DAT_028090c4 <= param_2 &&
      ((((DAT_028090c4 < param_2 || (DAT_028090c0 <= param_1)) && (param_2 <= DAT_028090cc)) &&
       ((param_2 < DAT_028090cc || (param_1 <= DAT_028090c8)))))))) {
    iVar4 = DAT_021ba2d0;
    iVar6 = 0;
    for (local_28 = 0; local_28 < DAT_021ba2dc; local_28 = local_28 + 1) {
      if ((param_2 <= *(int *)(iVar4 + 0x1c)) &&
         ((param_2 < *(int *)(iVar4 + 0x1c) || (param_1 <= *(uint *)(iVar4 + 0x18))))) {
        if ((*(int *)(iVar4 + 0x14) < param_2) ||
           (((*(int *)(iVar4 + 0x14) <= param_2 && (*(uint *)(iVar4 + 0x10) <= param_1)) ||
            (puts("const info : pos < indexBase[i].pos"), local_28 < DAT_021ba2dc)))) {
          puVar5 = (undefined8 *)(DAT_021ba2d0 + iVar6);
          uVar1 = *(undefined4 *)((int)puVar5 + 0xc);
          *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(puVar5 + 1);
          *(undefined4 *)(param_3 + 0x3c) = uVar1;
          uVar1 = *(undefined4 *)((int)puVar5 + 0x14);
          *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(puVar5 + 2);
          *(undefined4 *)(param_3 + 0x44) = uVar1;
          *(undefined8 *)(param_3 + 0x50) = *puVar5;
          uVar1 = *(undefined4 *)((int)puVar5 + 0x1c);
          *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(puVar5 + 3);
          *(undefined4 *)(param_3 + 0x4c) = uVar1;
          *(double *)(param_3 + 0x10) = (double)((float)CONCAT44(param_2,param_1) / 1000.0);
          *(uint *)(param_3 + 0x18) = param_1;
          *(int *)(param_3 + 0x1c) = param_2;
          *(undefined4 *)(param_3 + 0x20) = 0xffffffff;
          *(undefined4 *)(param_3 + 0x24) = 0xffffffff;
          puVar3 = *(undefined4 **)(puVar5 + 6);
          while( true ) {
            if (puVar3 == (undefined4 *)0x0) {
              return (undefined4 *)0x0;
            }
            uVar2 = puVar3[4];
            iVar4 = puVar3[5];
            if (param_2 < iVar4) {
              return (undefined4 *)0x0;
            }
            if ((param_2 <= iVar4) && (param_1 < uVar2)) {
              return (undefined4 *)0x0;
            }
            if (((param_2 == iVar4) && (param_1 == uVar2)) ||
               (((iVar4 <= param_2 &&
                 (((iVar4 < param_2 || (uVar2 < param_1)) && (param_2 <= (int)puVar3[7])))) &&
                ((param_2 < (int)puVar3[7] || (param_1 <= (uint)puVar3[6])))))) break;
            puVar3 = (undefined4 *)puVar3[9];
          }
          uVar1 = puVar3[1];
          *(undefined4 *)(param_3 + 0x10) = *puVar3;
          *(undefined4 *)(param_3 + 0x14) = uVar1;
          *(uint *)(param_3 + 0x18) = uVar2;
          *(int *)(param_3 + 0x1c) = iVar4;
          uVar2 = puVar3[6];
          iVar4 = puVar3[7];
          *(uint *)(param_3 + 0x20) = uVar2 + 1;
          *(uint *)(param_3 + 0x24) = iVar4 + (uint)(0xfffffffe < uVar2);
          return puVar3;
        }
        break;
      }
      iVar4 = iVar4 + 0x38;
      iVar6 = iVar6 + 0x38;
    }
    printf("const index info : pos %d, does not have a gop!\n",param_1);
  }
  return (undefined4 *)0x0;
}


