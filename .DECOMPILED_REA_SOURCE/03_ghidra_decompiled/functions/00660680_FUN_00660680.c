/* FUN_00660680 @ 00660680  depth=1 */

void FUN_00660680(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (param_2 != (int *)0x0) {
    if (*(char *)(param_1 + 0x3c) != '\0') {
      *(undefined1 *)(param_1 + 0x3c) = 0;
    }
    *(int **)(param_1 + 0x24) = param_2;
    piVar1 = (int *)(**(code **)(*param_2 + 8))(param_2,param_2[1],param_2[2]);
    *(int **)(param_1 + 0x7c) = piVar1;
    (**(code **)(*piVar1 + 0x10))(piVar1);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x7c);
  }
  return;
}


