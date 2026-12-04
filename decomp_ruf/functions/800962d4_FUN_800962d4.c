// ===== 800962d4 FUN_800962d4 =====

void FUN_800962d4(int param_1)

{
  undefined4 local_18;
  float local_14;
  float local_10;
  
  *(undefined4 *)(param_1 + 0xd0) = 3;
  FUN_8007b03c((int *)&DAT_8046d89c,param_1);
  local_10 = *(float *)(param_1 + 0xcc) + FLOAT_80572a50;
  local_18 = *(undefined4 *)(param_1 + 0xc4);
  local_14 = *(float *)(param_1 + 200) + FLOAT_80572a70;
  FUN_800d783c(0x72,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  if (*(int *)(param_1 + 0x110) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x110));
    *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  }
  return;
}
