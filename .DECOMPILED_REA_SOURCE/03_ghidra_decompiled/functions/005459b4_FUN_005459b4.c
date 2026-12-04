/* FUN_005459b4 @ 005459b4  depth=1 */

void FUN_005459b4(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != param_2) {
    while ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      param_1 = (undefined4 *)param_1[2];
    }
    *param_2 = *param_1;
    param_2[3] = param_1;
    param_2[2] = 0;
    param_1[2] = param_2;
  }
  return;
}


