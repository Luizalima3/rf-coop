// ===== 800a6e74 FUN_800a6e74 =====

undefined4 *
FUN_800a6e74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10,undefined *param_11,int param_12,int param_13,int param_14,int param_15,
            uint *param_16)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 extraout_f1;
  
  iVar10 = -0x80000000;
  uVar9 = 0;
  iVar3 = param_13;
  iVar4 = param_14;
  iVar5 = param_15;
  puVar6 = param_16;
  puVar1 = (undefined4 *)FUN_80097da4();
  puVar1 = (undefined4 *)*puVar1;
  puVar11 = FUN_800a2e3c(puVar1,param_9,param_10);
  puVar8 = puVar1;
  for (uVar7 = 0; uVar7 < (uint)puVar1[0xcc0]; uVar7 = uVar7 + 1) {
    if (param_11 == (undefined *)0x0) {
      iVar2 = FUN_802592d8(param_13,(int)puVar8,param_12 << 2);
      if (iVar2 == 0) {
        param_1 = FUN_800a6e60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,puVar8[0x21],param_16,iVar3,iVar4,iVar5,puVar6);
joined_r0x800a6f60:
        puVar11 = (undefined4 *)0x1;
        if (param_14 == 0) break;
      }
    }
    else {
      iVar2 = (*(code *)param_11)(param_13,puVar8,puVar8[0x20]);
      param_1 = extraout_f1;
      if (param_15 == 0) {
        if (iVar2 != 0) {
          param_1 = FUN_800a6e60(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                 ,param_9,param_10,puVar8[0x21],param_16,iVar3,iVar4,iVar5,puVar6);
          goto joined_r0x800a6f60;
        }
      }
      else if (iVar10 < iVar2) {
        uVar9 = puVar8[0x21];
        puVar11 = (undefined4 *)0x1;
        iVar10 = iVar2;
      }
    }
    puVar8 = puVar8 + 0x22;
  }
  if ((param_15 != 0) && (uVar9 != 0)) {
    FUN_800a6e60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 uVar9,param_16,iVar3,iVar4,iVar5,puVar6);
  }
  return puVar11;
}
