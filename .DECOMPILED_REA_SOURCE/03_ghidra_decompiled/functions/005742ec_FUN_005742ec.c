/* FUN_005742ec @ 005742ec  depth=2 */

float10 FUN_005742ec(int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *param_1;
  fVar2 = (float10)1;
  do {
    fVar2 = fVar2 * (float10)*(double *)(iVar1 + 0x28);
    iVar1 = *(int *)(iVar1 + 0x18);
  } while (iVar1 != 0);
  return fVar2;
}


