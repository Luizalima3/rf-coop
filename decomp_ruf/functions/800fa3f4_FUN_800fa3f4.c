// ===== 800fa3f4 FUN_800fa3f4 =====

uint FUN_800fa3f4(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0xca4) + 0x28))();
  uVar2 = (**(code **)(**(int **)(param_1 + 0xcac) + 0x28))();
  uVar3 = (**(code **)(**(int **)(param_1 + 0xcb0) + 0x28))();
  uVar4 = (**(code **)(**(int **)(param_1 + 0xcb4) + 0x28))();
  uVar5 = (**(code **)(**(int **)(param_1 + 0xcb8) + 0x28))();
  uVar6 = (**(code **)(**(int **)(param_1 + 0xcbc) + 0x28))();
  uVar7 = (**(code **)(**(int **)(param_1 + 0xcc0) + 0x28))();
  uVar8 = (**(code **)(**(int **)(param_1 + 0xcc4) + 0x28))();
  return uVar1 & 1 & uVar2 & uVar3 & uVar4 & uVar5 & uVar6 & uVar7 & uVar8;
}
