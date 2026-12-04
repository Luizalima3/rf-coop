// ===== 800958f0 FUN_800958f0 =====

void FUN_800958f0(int param_1)

{
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_18;
  uint uStack_14;
  
  *(undefined4 *)(param_1 + 0xd0) = 1;
  if ((DAT_8057118c & 0x20000) != 0) {
    uStack_14 = (uint)*(ushort *)(param_1 + 0x100);
    if (uStack_14 == 0) {
      FUN_800959e0();
    }
    else {
      local_18 = 0x43300000;
      if (FLOAT_80572a40 == (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80572a48)) {
        local_20 = *(float *)(param_1 + 0xcc) + FLOAT_80572a50;
        local_28 = *(undefined4 *)(param_1 + 0xc4);
        local_24 = *(float *)(param_1 + 200) + FLOAT_80572a54;
        FUN_800d783c(0x70,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      if ((float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x100)) - DOUBLE_80572a48)
          <= FLOAT_80572a40) {
        *(ushort *)(param_1 + 0x100) = *(ushort *)(param_1 + 0x100) - 1;
      }
    }
  }
  return;
}
