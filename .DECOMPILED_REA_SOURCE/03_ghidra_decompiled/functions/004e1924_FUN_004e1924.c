/* FUN_004e1924 @ 004e1924  depth=2 */

undefined4 FUN_004e1924(void *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == (void *)0x0) {
    return 1;
  }
  switch(param_2) {
  default:
    iVar1 = FUN_004e4450(param_1);
    break;
  case 1:
    iVar1 = FUN_004ebbe0(param_1);
    break;
  case 2:
    iVar1 = FUN_004ecc14(param_1);
    break;
  case 3:
    iVar1 = FUN_004e5974(param_1);
    break;
  case 4:
    iVar1 = FUN_004eca9c(param_1);
    break;
  case 0xf:
    iVar1 = FUN_004e4d48(param_1);
  }
  if (iVar1 == 0) {
    free(param_1);
    return 1;
  }
  free(param_1);
  return 0;
}


