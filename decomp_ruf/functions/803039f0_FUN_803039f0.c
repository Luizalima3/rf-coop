// ===== 803039f0 FUN_803039f0 =====

void FUN_803039f0(undefined4 param_1,undefined4 param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar5;
  int iVar4;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  uint local_38;
  int local_34;
  
  uVar9 = FUN_802559fc();
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  uVar2 = FUN_803014bc((int)uVar9);
  puVar8 = (undefined4 *)*param_3;
  uVar6 = (int)puVar8 + uVar2 * 0x5c + 3 & 0xfffffffc;
  if ((int)(uVar6 - param_4) < 1) {
    *param_3 = uVar6;
    *(undefined4 **)(iVar1 + 0x3c) = puVar8;
    *(uint *)(iVar1 + 0x38) = uVar2;
    for (uVar6 = 0; uVar6 < uVar2; uVar6 = uVar6 + 1) {
      piVar3 = (int *)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        piVar3 = (int *)FUN_80305a38(puVar8);
      }
      bVar5 = FUN_8030150c((int)uVar9,uVar6,&local_38);
      if ((bVar5) && (FUN_80306158(piVar3,local_38), local_34 != 0)) {
        for (iVar7 = 0; iVar7 < (int)local_38; iVar7 = iVar7 + 1) {
          iVar4 = FUN_80303924(iVar1,param_3,param_4,local_34);
          if (iVar4 == 0) goto LAB_80303b04;
          FUN_803062cc((int)piVar3,iVar4);
        }
        FUN_803061e8((int)piVar3,local_38);
      }
      puVar8 = puVar8 + 0x17;
    }
  }
LAB_80303b04:
  FUN_80255a48();
  return;
}
