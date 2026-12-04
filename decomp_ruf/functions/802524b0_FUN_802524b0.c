// ===== 802524b0 FUN_802524b0 =====

void FUN_802524b0(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = countLeadingZeros(param_3 + -1);
  uVar1 = uVar1 >> 1 & 0x10;
  *param_1 = uVar1 | uVar2 & 0xffffffef;
  *param_1 = ((byte)(&DAT_80570bd8)[param_2] & 7) << 5 | uVar1 | uVar2 & 0xffffff0f;
  return;
}
