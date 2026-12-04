// ===== 8016ad6c FUN_8016ad6c =====

void FUN_8016ad6c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_2 + 0xe88) ^ *(uint *)(param_2 + 0xe88) & 0x200;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 0x100;
  *(uint *)(param_2 + 0xe88) = uVar3 ^ uVar3 & 0x800;
  uVar2 = DAT_804890d0;
  uVar1 = DAT_804890cc;
  *(undefined4 *)(param_2 + 0xd18) = DAT_804890c8;
  *(undefined4 *)(param_2 + 0xd1c) = uVar1;
  *(undefined4 *)(param_2 + 0xd20) = uVar2;
  return;
}
