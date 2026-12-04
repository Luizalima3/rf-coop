// ===== 8022c1f8 FUN_8022c1f8 =====

void FUN_8022c1f8(undefined4 param_1,uint *param_2)

{
  ushort uVar1;
  int local_18;
  int local_14 [4];
  
  if (DAT_80570a78 == 0xffff) {
    if (DAT_800000cc == 0) {
      uVar1 = DAT_cc00206e;
      DAT_80570a78 = uVar1 >> 1 & 1;
    }
    else {
      DAT_80570a78 = 0;
    }
    DAT_805714c8 = FUN_8022b704;
  }
  (*DAT_805714c8)(DAT_80570a78,param_1,local_14,&local_18);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(byte *)(local_18 + local_14[0] + (uint)*(ushort *)(local_14[0] + 0x22));
  }
  return;
}
