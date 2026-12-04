// ===== 802cf634 FUN_802cf634 =====

void FUN_802cf634(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x58) + (param_2 & 0xff) * 0x20);
  uVar1 = param_3[1];
  *puVar2 = *param_3;
  uVar3 = param_3[2];
  puVar2[1] = uVar1;
  uVar1 = param_3[3];
  puVar2[2] = uVar3;
  uVar3 = param_3[4];
  puVar2[3] = uVar1;
  uVar1 = param_3[5];
  puVar2[4] = uVar3;
  uVar3 = param_3[6];
  puVar2[5] = uVar1;
  uVar1 = param_3[7];
  puVar2[6] = uVar3;
  puVar2[7] = uVar1;
  FUN_80252550((int)puVar2,0);
  return;
}
