// ===== 800a0458 FUN_800a0458 =====

void FUN_800a0458(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  byte bVar1;
  byte *local_18 [5];
  
  local_18[0] = (byte *)*param_3;
  bVar1 = *local_18[0] & 0xf0;
  if (bVar1 == 0x80) {
    FUN_800a0ea0(param_1,param_2,local_18);
  }
  else if (bVar1 < 0x80) {
    if (bVar1 == 0x40) {
      FUN_800a0a84(param_1,param_2,local_18);
    }
    else if (bVar1 < 0x40) {
      if (bVar1 == 0x20) {
        FUN_800a08e8(param_1,param_2,local_18);
      }
      else if (bVar1 < 0x20) {
        if (bVar1 == 0x10) {
          FUN_800a06a0((int)param_1,(int)param_2,(int *)local_18,param_4);
        }
        else if ((bVar1 < 0x10) && ((*local_18[0] & 0xf0) == 0)) {
          FUN_800a061c((int)param_1,param_2,(int *)local_18,param_4);
        }
      }
      else if (bVar1 == 0x30) {
        FUN_800a0980(param_1,param_2,local_18);
      }
    }
    else if (bVar1 == 0x60) {
      FUN_800a0c8c(param_1,param_2,local_18);
    }
    else if (bVar1 < 0x60) {
      if (bVar1 == 0x50) {
        FUN_800a0b88(param_1,param_2,local_18);
      }
    }
    else if (bVar1 == 0x70) {
      FUN_800a0d90(param_1,param_2,local_18);
    }
  }
  else if (bVar1 == 0xc0) {
    FUN_800a131c(param_1,param_2,local_18);
  }
  else if (bVar1 < 0xc0) {
    if (bVar1 == 0xa0) {
      FUN_800a10d0(param_1,param_2,local_18);
    }
    else if (bVar1 < 0xa0) {
      if (bVar1 == 0x90) {
        FUN_800a0fb0(param_1,param_2,local_18);
      }
    }
    else if (bVar1 == 0xb0) {
      FUN_800a11f0(param_1,param_2,local_18);
    }
  }
  else if (bVar1 == 0xe0) {
    FUN_800a1588(param_1,param_2,local_18);
  }
  else if (bVar1 < 0xe0) {
    if (bVar1 == 0xd0) {
      FUN_800a1460(param_1,param_2,local_18);
    }
  }
  else if (bVar1 == 0xf0) {
    FUN_800a16c8(param_1,param_2,local_18);
  }
  *param_3 = local_18[0];
  return;
}
