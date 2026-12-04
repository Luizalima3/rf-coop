// ===== 80129594 FUN_80129594 =====

void FUN_80129594(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *local_18 [4];
  
  local_18[0] = PTR_s_runie01_idle_80339e68;
  uVar2 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x634);
  local_18[1] = PTR_s_runie02_idle_80339e6c;
  local_18[2] = PTR_s_runie03_idle_80339e70;
  local_18[3] = PTR_s_runie04_idle_80339e74;
  do {
    uVar1 = FUN_80040b64();
    uVar1 = uVar1 >> 4 & 3;
  } while (uVar1 == uVar2);
  *(uint *)(*(int *)(param_1 + 0x1c) + 0x634) = uVar1;
  FUN_801f100c((int *)(*(int *)(param_1 + 0x1c) + 0x638),(int)local_18[uVar1]);
  FUN_801f10b8(*(int *)(param_1 + 0x1c) + 0x638,0);
  return;
}
