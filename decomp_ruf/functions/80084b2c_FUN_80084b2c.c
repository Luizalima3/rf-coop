// ===== 80084b2c FUN_80084b2c =====

int FUN_80084b2c(int param_1)

{
  undefined4 uVar1;
  
  FUN_80255624(param_1 + 0xc,&LAB_80084bc4,FUN_80084c14,0x24,3);
  uVar1 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x78) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  *(undefined4 *)(param_1 + 0x80) = DAT_804890d0;
  uVar1 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x84) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  *(undefined4 *)(param_1 + 0x8c) = DAT_804890d0;
  uVar1 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x90) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  *(undefined4 *)(param_1 + 0x98) = DAT_804890d0;
  return param_1;
}
