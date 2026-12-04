/* FUN_0068fef0 @ 0068fef0  depth=2 */

void FUN_0068fef0(undefined4 param_1,undefined2 *param_2)

{
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  byte local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  
  if (((((byte)(*(char *)(param_2 + 1) - 1U) < 0xc) &&
       (local_c = *(byte *)((int)param_2 + 3), local_c < 0x20)) && (local_c != 0)) &&
     ((*(byte *)(param_2 + 2) < 0x18 && (*(byte *)(param_2 + 3) < 0x3d)))) {
    local_f = (undefined1)((ushort)*param_2 >> 8);
    local_e = (undefined1)*param_2;
    local_d = *(undefined1 *)(param_2 + 1);
    local_b = *(undefined1 *)(param_2 + 2);
    local_a = *(undefined1 *)((int)param_2 + 5);
    local_9 = *(undefined1 *)(param_2 + 3);
    FUN_0068fe40(param_1,&DAT_01ce4f9f,&local_f,7);
  }
  else {
    FUN_00689dd0(param_1,"Invalid time specified for tIME chunk");
  }
  return;
}


