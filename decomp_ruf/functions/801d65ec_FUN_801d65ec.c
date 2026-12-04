// ===== 801d65ec FUN_801d65ec =====

void FUN_801d65ec(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x290) < 10) &&
     (iVar1 = *(int *)(param_1 + *(int *)(param_1 + 0x290) * 4 + 0x268), iVar1 != 0)) {
    (**(code **)(*(int *)(iVar1 + 0x74) + 0x14))();
  }
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  return;
}
