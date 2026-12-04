/* FUN_0053f9a4 @ 0053f9a4  depth=2 */

void FUN_0053f9a4(int *param_1)

{
  undefined4 uVar1;
  int *_Memory;
  int *piVar2;
  int iVar3;
  
  DAT_021821cc = param_1;
  FUN_00515e40(2);
  if (DAT_01a9ab6c == 0) {
    iVar3 = 0x100b;
    do {
      if (((param_1 == (int *)0x0) || (*param_1 <= iVar3 + -0x1000)) ||
         (param_1[iVar3 + -0xffd] == 0)) {
        if (DAT_02183ca4 != (int *)0x0) {
          piVar2 = DAT_02183ca4;
          if (DAT_02183ca4[0x21] == iVar3) {
            _Memory = DAT_02183ca4;
LAB_0053fa6d:
            DAT_02183ca4 = (int *)*_Memory;
LAB_0053fa58:
            free(_Memory);
          }
          else {
            while (_Memory = (int *)*piVar2, _Memory != (int *)0x0) {
              if (_Memory[0x21] == iVar3) {
                if (piVar2 == (int *)0x0) goto LAB_0053fa6d;
                *piVar2 = *_Memory;
                goto LAB_0053fa58;
              }
              piVar2 = _Memory;
            }
          }
        }
      }
      else {
        if (*param_1 + -1 == iVar3 + -0x1000) {
          uVar1 = 180000;
        }
        else {
          uVar1 = 2000;
        }
        FUN_0053f780(iVar3,1,uVar1,&DAT_01c8e813,param_1[iVar3 + -0xffd]);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0xfff);
  }
  return;
}


