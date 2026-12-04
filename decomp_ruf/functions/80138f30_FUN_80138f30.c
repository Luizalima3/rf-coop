// ===== 80138f30 FUN_80138f30 =====

void FUN_80138f30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar5;
  undefined8 uVar6;
  
  uVar2 = 1;
  iVar4 = *(int *)(param_9 + 0x1c);
  uVar6 = FUN_80139a50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4 + 0x44c
                       ,0);
  FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(param_9 + 0x1c) + 0x44),0,uVar2,iVar4,in_r7,in_r8,in_r9,in_r10);
  if (DAT_80571138 == 0) {
    uVar5 = (uint)DAT_8049e0d4;
  }
  else {
    uVar5 = 0;
    if ((DAT_8049dfa4 & 1) == 0) {
      uVar5 = 0;
    }
    else if ((DAT_8049dfa4 & 2) == 0) {
      uVar5 = 1;
    }
    else if ((DAT_8049dfa4 & 4) == 0) {
      uVar5 = 2;
    }
  }
  uVar2 = FUN_801894d8((int *)(*(int *)(param_9 + 0x1c) + 0x44c),uVar5);
  FUN_80119ffc(*(int *)(param_9 + 0x1c) + 0x44,uVar2);
  iVar1 = *(int *)(param_9 + 0x1c);
  iVar3 = *(int *)(iVar1 + 0x42c);
  uVar6 = FUN_80119fb0(iVar1 + 0x44,uVar5,iVar3);
  *(uint *)(iVar1 + 0x430) = uVar5;
  FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(param_9 + 0x1c) + 0x44),1,iVar3,iVar4,in_r7,in_r8,in_r9,in_r10);
  return;
}
