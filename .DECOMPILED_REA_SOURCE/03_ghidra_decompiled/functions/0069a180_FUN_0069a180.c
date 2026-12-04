/* FUN_0069a180 @ 0069a180  depth=2 */

void FUN_0069a180(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x18);
  *(undefined4 **)(param_1 + 400) = puVar1;
  *puVar1 = &LAB_0069a480;
  puVar1[1] = &LAB_0069a130;
  puVar1[2] = FUN_0069a1e0;
  puVar1[3] = FUN_0069a110;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  *(undefined1 *)(puVar1 + 5) = 1;
  return;
}


