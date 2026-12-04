// ===== 802cb62c FUN_802cb62c =====

void FUN_802cb62c(int *param_1,int param_2)

{
  undefined4 local_18 [2];
  undefined8 local_10;
  
  if ((*(byte *)(param_2 + 0x50) >> 3 & 1) != 0) {
    (**(code **)(*param_1 + 0x60))();
    local_18[0] = 0xff00ff;
    local_10 = FUN_802d1834((int)param_1);
    FUN_802cc220((float *)&local_10,(float *)(param_1 + 0x13),(undefined1 *)local_18);
  }
  return;
}
