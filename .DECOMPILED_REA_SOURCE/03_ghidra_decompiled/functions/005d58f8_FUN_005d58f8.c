/* FUN_005d58f8 @ 005d58f8  depth=1 */

int FUN_005d58f8(char *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (0 < param_2) {
    iVar1 = 0;
    do {
      if (*param_1 == 'G') {
        if (param_2 < iVar1 + param_3 * 10) {
          return -1;
        }
        if ((((((param_1[param_3] == 'G') && (param_1[param_3 * 2] == 'G')) &&
              (param_1[param_3 * 3] == 'G')) &&
             ((param_1[param_3 * 4] == 'G' && (param_1[param_3 * 5] == 'G')))) &&
            ((param_1[param_3 * 6] == 'G' &&
             ((param_1[param_3 * 7] == 'G' && (param_1[param_3 * 8] == 'G')))))) &&
           (param_1[param_3 * 9] == 'G')) {
          return iVar1;
        }
      }
      iVar1 = iVar1 + 1;
      param_1 = param_1 + 1;
    } while (iVar1 < param_2);
  }
  return -1;
}


