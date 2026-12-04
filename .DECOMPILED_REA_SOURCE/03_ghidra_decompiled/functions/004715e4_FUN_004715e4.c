/* FUN_004715e4 @ 004715e4  depth=1 */

float10 FUN_004715e4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x70) + 0x68);
  return ((float10)*(uint *)(iVar1 + 0x4b0) * (float10)param_2) / (float10)*(uint *)(iVar1 + 0x4b4);
}


