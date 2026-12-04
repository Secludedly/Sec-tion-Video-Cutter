/* FUN_019b5a14 @ 019b5a14  depth=1 */

void FUN_019b5a14(int param_1,double param_2)

{
  double dVar1;
  undefined4 uVar2;
  
  if (param_2 < 0.0) {
    param_2 = -param_2;
  }
  *(double *)(param_1 + 0x78) = ROUND(param_2);
  *(undefined4 *)(param_1 + 0x80) = 1;
  if (4.66e-10 < ABS(param_2 - ROUND(param_2))) {
    dVar1 = ROUND(param_2 * 10.0);
    if (ABS(param_2 - dVar1 / 10.0) <= 4.66e-10) {
      uVar2 = 10;
    }
    else {
      dVar1 = ROUND(param_2 * 100.0);
      if (ABS(param_2 - dVar1 / 100.0) <= 4.66e-10) {
        uVar2 = 100;
      }
      else {
        dVar1 = ROUND(param_2 * 1000.0);
        if (ABS(param_2 - dVar1 / 1000.0) <= 4.66e-10) {
          uVar2 = 1000;
        }
        else {
          dVar1 = ROUND(param_2 * 10000.0);
          if (ABS(param_2 - dVar1 / 10000.0) <= 4.66e-10) {
            uVar2 = 10000;
          }
          else {
            dVar1 = ROUND(param_2 * 100000.0);
            if (ABS(param_2 - dVar1 / 100000.0) <= 4.66e-10) {
              uVar2 = 100000;
            }
            else {
              dVar1 = ROUND(param_2 * 1000000.0);
              if (ABS(param_2 - dVar1 / 1000000.0) <= 4.66e-10) {
                uVar2 = 1000000;
              }
              else {
                dVar1 = ROUND(param_2 * 10000000.0);
                if (ABS(param_2 - dVar1 / 10000000.0) <= 4.66e-10) {
                  uVar2 = 10000000;
                }
                else {
                  dVar1 = ROUND(param_2 * 100000000.0);
                  if (ABS(param_2 - dVar1 / 100000000.0) <= 4.66e-10) {
                    uVar2 = 100000000;
                  }
                  else {
                    dVar1 = ROUND(param_2 * 1000000000.0);
                    if (4.66e-10 < ABS(param_2 - dVar1 / 1000000000.0)) {
                      *(undefined4 *)(param_1 + 0x80) = 1000000000;
                      *(double *)(param_1 + 0x78) = dVar1;
                      return;
                    }
                    uVar2 = 1000000000;
                  }
                }
              }
            }
          }
        }
      }
    }
    *(undefined4 *)(param_1 + 0x80) = uVar2;
    *(double *)(param_1 + 0x78) = dVar1;
  }
  return;
}


