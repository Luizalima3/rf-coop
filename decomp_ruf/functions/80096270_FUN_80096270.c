// ===== 80096270 FUN_80096270 =====

void FUN_80096270(int param_1)

{
  undefined4 uVar1;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(param_1 + 0x110) == -1) {
    local_10 = *(undefined4 *)(param_1 + 0xcc);
    local_14 = *(undefined4 *)(param_1 + 200);
    local_18 = *(float *)(param_1 + 0xc4);
    uVar1 = FUN_8010a814(-0x7fb46260,0x2b04,&local_18);
    *(undefined4 *)(param_1 + 0x110) = uVar1;
  }
  return;
}
