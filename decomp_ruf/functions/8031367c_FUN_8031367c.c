// ===== 8031367c FUN_8031367c =====

void FUN_8031367c(int param_1)

{
  int iVar1;
  float afStack_68 [12];
  float afStack_38 [12];
  
  if (((*(uint *)(param_1 + 0x20) & 0x200) == 0) && (*(int *)(param_1 + 0xb4) == 0)) {
    *(undefined4 *)(param_1 + 0xb4) = 1;
    if (*(short *)(param_1 + 0xe8) != 0) {
      *(uint *)(*(int *)(param_1 + 0xbc) + 0x50) =
           *(uint *)(*(int *)(param_1 + 0xbc) + 0x50) | 0x10000;
    }
    if (*(int *)(param_1 + 0xc) == 1) {
      iVar1 = FUN_802de9f0((undefined4 *)(param_1 + 0xc0),0);
      FUN_8031efa8(iVar1,afStack_68);
      FUN_8023386c(afStack_68,afStack_68);
      FUN_80313b9c(param_1,afStack_38);
      FUN_802337a0(afStack_68,afStack_38,afStack_38);
      if (*(short *)(param_1 + 0xde) == 0) {
        FUN_80312ff8(param_1,iVar1,afStack_38);
        *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
      }
      else {
        *(short *)(param_1 + 0xde) = *(short *)(param_1 + 0xde) + -1;
      }
    }
    else if (*(short *)(param_1 + 0xde) == 0) {
      *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
    }
    else {
      *(short *)(param_1 + 0xde) = *(short *)(param_1 + 0xde) + -1;
    }
  }
  return;
}
