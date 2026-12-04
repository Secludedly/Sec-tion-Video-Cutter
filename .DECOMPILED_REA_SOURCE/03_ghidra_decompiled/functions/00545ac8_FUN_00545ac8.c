/* FUN_00545ac8 @ 00545ac8  depth=1 */

void FUN_00545ac8(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[2]) {
    *puVar1 = 0;
  }
  while ((int *)param_2[3] != (int *)0x0) {
    param_2 = (int *)param_2[3];
  }
  *(int **)(param_1 + 4) = param_2;
  do {
    *param_2 = param_1;
    param_2 = (int *)param_2[2];
  } while (param_2 != (int *)0x0);
  return;
}


