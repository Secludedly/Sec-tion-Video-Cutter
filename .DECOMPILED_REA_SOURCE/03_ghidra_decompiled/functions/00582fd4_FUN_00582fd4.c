/* FUN_00582fd4 @ 00582fd4  depth=2 */

void FUN_00582fd4(float param_1,float param_2)

{
  float fVar1;
  int in_EAX;
  double dVar2;
  
  dVar2 = tan((double)((param_1 * 3.1415927) / param_2));
  fVar1 = (param_2 + param_2) * (float)dVar2;
  *(float *)(in_EAX + 8) = *(float *)(in_EAX + 8) / (fVar1 * fVar1);
  *(float *)(in_EAX + 4) = *(float *)(in_EAX + 4) / fVar1;
  return;
}


