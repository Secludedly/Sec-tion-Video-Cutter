/* FUN_00581a54 @ 00581a54  depth=1 */

undefined4
FUN_00581a54(int param_1,int param_2,int param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  int iVar2;
  double dVar3;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0xfffffffe;
  }
  if (0 < param_1) {
    iVar2 = 0;
    do {
      while (fVar1 = *(float *)(param_2 + iVar2 * 4), -200.0 < fVar1) {
        if (param_6 < fVar1) {
          fVar1 = param_6;
        }
        else if (fVar1 < param_5) {
          fVar1 = param_5;
        }
        dVar3 = pow(10.0,(double)(fVar1 / param_4));
        *(float *)(param_3 + iVar2 * 4) = (float)dVar3;
        iVar2 = iVar2 + 1;
        if (param_1 <= iVar2) {
          return 1;
        }
      }
      *(undefined4 *)(param_3 + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1);
  }
  return 1;
}


