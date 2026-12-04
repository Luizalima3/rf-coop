// ===== 802d12a8 FUN_802d12a8 =====

void FUN_802d12a8(int *param_1,int param_2)

{
  undefined4 local_18 [2];
  undefined8 local_10;
  
  if ((param_1[3] != 0) && ((*(byte *)(param_2 + 0x50) >> 3 & 1) != 0)) {
    (**(code **)(*param_1 + 0x60))();
    local_18[0] = 0xff00ff;
    local_10 = FUN_802d1834((int)param_1);
    FUN_802cc220((float *)&local_10,(float *)(param_1 + 0x13),(undefined1 *)local_18);
  }
  return;
}
