// ===== 802c3b70 FUN_802c3b70 =====

void FUN_802c3b70(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  byte bVar6;
  code *pcVar7;
  
  pcVar7 = *(code **)(*(int *)(param_1 + 4) + 0x14);
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(0,0);
  }
  uVar5 = FUN_802449bc();
  *(undefined2 *)(param_1 + 0x624) = uVar5;
  uVar5 = FUN_802449c4();
  *(undefined2 *)(param_1 + 0x626) = uVar5;
  uVar5 = FUN_802449cc();
  *(undefined2 *)(param_1 + 0x628) = uVar5;
  FUN_80249740((undefined4 *)(param_1 + 0x62c),(undefined4 *)(param_1 + 0x630));
  FUN_80243f40((undefined4 *)(param_1 + 0x794),(undefined4 *)(param_1 + 0x798));
  FUN_80249734(FUN_802c2510,&LAB_802c2520);
  uVar4 = DAT_8034899c;
  uVar3 = DAT_80348998;
  uVar2 = DAT_80348964;
  uVar1 = DAT_80348960;
  *(undefined4 *)(param_1 + 0x78c) = DAT_80348960;
  *(undefined4 *)(param_1 + 0x784) = uVar3;
  *(undefined4 *)(param_1 + 0x77c) = uVar4;
  *(undefined4 *)(param_1 + 0x788) = uVar1;
  *(undefined4 *)(param_1 + 0x790) = uVar1;
  *(undefined4 *)(param_1 + 0x780) = uVar2;
  FUN_80246608(param_1 + 0x634);
  FUN_80243e14(-0x7fdb9970,param_1 + 0x634);
  FUN_802449ec(0x8000);
  FUN_802449f4(0);
  FUN_802449fc(0);
  pcVar7 = *(code **)(*(int *)(param_1 + 4) + 0x14);
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(1,0);
  }
  bVar6 = FUN_802751e0();
  thunk_FUN_802daa04((uint)bVar6);
  *(undefined1 *)(param_1 + 0x97) = 1;
  return;
}
