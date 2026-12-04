/* FUN_0062c6f4 @ 0062c6f4  depth=2 */

undefined4 FUN_0062c6f4(int param_1,undefined1 *param_2)

{
  int iVar1;
  char cVar2;
  
  if (((param_1 != 0) && (param_2 != (undefined1 *)0x0)) &&
     (cVar2 = FUN_0062bb48(*param_2), -1 < cVar2)) {
    *(undefined1 *)(param_1 + 0x8c8) = *param_2;
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x8cc) = iVar1;
      if ((byte)(param_2[8] - 1) < 5) {
        *(undefined1 *)(param_1 + 0x8d0) = param_2[8];
        if ((byte)param_2[9] < 2) {
          *(undefined1 *)(param_1 + 0x8d1) = param_2[9];
          return CONCAT31((int3)((uint)iVar1 >> 8),1);
        }
      }
    }
  }
  return 0;
}


