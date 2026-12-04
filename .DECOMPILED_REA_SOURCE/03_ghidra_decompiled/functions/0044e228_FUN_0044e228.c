/* FUN_0044e228 @ 0044e228  depth=2 */

undefined4 FUN_0044e228(int param_1,char *param_2)

{
  undefined4 *puVar1;
  
  *(code **)(param_1 + 4) = FUN_0044e364;
  *(undefined1 **)(param_1 + 8) = &LAB_0044e2b4;
  *(undefined1 **)(param_1 + 0x14) = &LAB_0044e474;
  puVar1 = malloc(0x10);
  *(undefined4 **)(param_1 + 300) = puVar1;
  *puVar1 = 0xffffffff;
  puVar1[1] = 0xffffffff;
  puVar1[2] = 0xffffffff;
  puVar1[3] = 0xffffffff;
  if (param_2 != (char *)0x0) {
    sscanf(param_2,"%d:%d:%d:%d",puVar1 + 2,puVar1 + 3,puVar1,puVar1 + 1);
  }
  return 1;
}


