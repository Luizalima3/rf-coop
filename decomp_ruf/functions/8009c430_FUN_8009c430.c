// ===== 8009c430 FUN_8009c430 =====

undefined4 FUN_8009c430(int param_1,undefined4 param_2)

{
  uint uVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      uVar1 = *(uint *)(param_1 + 0x1c);
      if ((uVar1 <= *(uint *)(param_1 + 0x18)) && (uVar1 + 1 <= *(uint *)(param_1 + 0x18))) {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar1 * 4) = param_2;
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        return 1;
      }
    }
    pcVar2 = *(code **)(*(int *)(param_1 + 0xc) + 0x3c);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    }
    *(undefined4 *)(param_1 + 0x58) = 5;
    *(undefined4 *)(param_1 + 0x5c) = 1;
  }
  return 0;
}
