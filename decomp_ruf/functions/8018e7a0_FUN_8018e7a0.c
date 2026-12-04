// ===== 8018e7a0 FUN_8018e7a0 =====

undefined4
FUN_8018e7a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined8 uVar10;
  int local_28;
  undefined4 local_24;
  undefined *local_20;
  
  iVar8 = 0;
  iVar7 = param_9;
  do {
    iVar1 = FUN_80190050(param_9,*(int *)(iVar7 + 4));
    if (iVar1 != 0) {
      uVar2 = FUN_8018f4a8();
      *(undefined4 *)(iVar7 + 0xa8) = uVar2;
    }
    iVar8 = iVar8 + 1;
    iVar7 = iVar7 + 4;
  } while (iVar8 < 4);
  FUN_800a7ae0();
  puVar9 = &DAT_8033aba0;
  iVar8 = 0;
  iVar7 = param_9;
  do {
    puVar3 = (undefined4 *)FUN_80097da4();
    uVar4 = FUN_800a3168(*puVar3,*puVar9);
    uVar6 = *(uint *)(param_9 + 0x8c);
    uVar5 = FUN_8018f608(param_9,*(int *)(iVar7 + 0xa8));
    if (uVar5 == 1) {
      puVar3 = (undefined4 *)FUN_80097da4();
      uVar6 = uVar4 + 1;
      FUN_800a31c0(*puVar3,*puVar9,uVar6);
    }
    uVar10 = FUN_800a796c(uVar5,iVar8 + 5);
    iVar8 = iVar8 + 1;
    iVar7 = iVar7 + 4;
    puVar9 = puVar9 + 1;
  } while (iVar8 < 4);
  FUN_800a6d5c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x26,uVar6,param_12,
               param_13,param_14,param_15,param_16);
  local_28 = DAT_8036ff8c;
  local_24 = DAT_8036ff90;
  local_20 = PTR_FUN_8036ff94;
  FUN_8018f058(param_9,&local_28);
  return 1;
}
