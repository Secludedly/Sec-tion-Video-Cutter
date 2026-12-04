/* FUN_005032dc @ 005032dc  depth=2 */

void FUN_005032dc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int local_20;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  
  if (param_2 == 0) {
    local_14 = 0;
  }
  else {
    bVar1 = *(byte *)(param_1 + -1 + param_2);
    if ((bVar1 & 1) == 0) {
      if ((bVar1 & 2) == 0) {
        if ((bVar1 & 4) == 0) {
          if ((bVar1 & 8) == 0) {
            if ((bVar1 & 0x10) == 0) {
              if ((bVar1 & 0x20) == 0) {
                if ((bVar1 & 0x40) == 0) {
                  local_14 = -(uint)(bVar1 >> 7) & 8;
                }
                else {
                  local_14 = 7;
                }
              }
              else {
                local_14 = 6;
              }
            }
            else {
              local_14 = 5;
            }
          }
          else {
            local_14 = 4;
          }
        }
        else {
          local_14 = 3;
        }
      }
      else {
        local_14 = 2;
      }
    }
    else {
      local_14 = 1;
    }
    local_14 = param_2 * 8 - local_14;
    if (0x7ffffdfe < local_14) {
      local_1c = 0;
      local_10 = 8;
      local_14 = 0;
      param_1 = 0;
      goto LAB_00503355;
    }
  }
  if (param_1 == 0) {
    local_1c = 0;
    local_10 = 8;
    local_14 = 0;
  }
  else {
    local_10 = local_14 + 8;
    local_1c = param_1 + ((int)(local_14 + 7) >> 3);
  }
LAB_00503355:
  local_18 = 0;
  local_20 = param_1;
  FUN_005030ac(&local_20,param_3,param_4);
  return;
}


