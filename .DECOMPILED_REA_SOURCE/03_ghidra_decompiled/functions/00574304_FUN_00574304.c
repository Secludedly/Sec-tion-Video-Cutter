/* FUN_00574304 @ 00574304  depth=1 */

float10 FUN_00574304(int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    return (float10)0;
  }
  fVar2 = (float10)0;
  do {
    fVar2 = (fVar2 + (float10)*(double *)(iVar1 + 0x20)) * (float10)*(double *)(iVar1 + 0x28);
    iVar1 = *(int *)(iVar1 + 0x18);
  } while (iVar1 != 0);
  return fVar2;
}


