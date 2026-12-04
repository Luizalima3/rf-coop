// ===== 8014edec FUN_8014edec =====

void FUN_8014edec(int *param_1)

{
  int iVar1;
  
  if ((DAT_8057118c & 0x20000) == 0) {
    if (param_1[0x4b] != 0) {
      *(undefined4 *)(param_1[0x4b] + 0x34) = 1;
    }
  }
  else if (param_1[0x4b] != 0) {
    *(undefined4 *)(param_1[0x4b] + 0x34) = 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x94))(param_1);
  if (iVar1 == 0) {
    FUN_800d9ffc(param_1);
    if ((param_1[0x48] < 0) && ((float)param_1[0x43] <= FLOAT_805747a0)) {
      FUN_800da354((int)param_1);
      if ((int *)param_1[0x4b] == (int *)0x0) {
        return;
      }
      FUN_80157e6c((int *)param_1[0x4b]);
      param_1[0x4b] = 0;
      return;
    }
    if (FLOAT_805747a0 < (float)param_1[0x4a]) {
      param_1[0x4a] = (int)((float)param_1[0x4a] - FLOAT_805747a4);
    }
    else {
      param_1[0x48] = param_1[0x48] & 0xbfffffff;
    }
  }
  return;
}
