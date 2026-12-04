// ===== 80118a70 FUN_80118a70 =====

undefined4 FUN_80118a70(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  puVar1 = (undefined4 *)FUN_800a63d4(param_1);
  DAT_80571268 = FUN_800510bc((uint)puVar1,(undefined4 *)0x0);
  puVar7 = (undefined4 *)&DAT_804bc118;
  for (iVar6 = 0; iVar6 < DAT_80571268; iVar6 = iVar6 + 1) {
    piVar2 = (int *)FUN_80097e5c();
    FUN_801189f0((int)puVar1);
    iVar3 = FUN_801189e8((int)puVar1);
    FUN_800a61ec(puVar7,piVar2,iVar3);
    iVar3 = FUN_801189e8((int)puVar1);
    uVar4 = FUN_801189e0(puVar1);
    uVar5 = FUN_800a63d4((int)puVar7);
    FUN_80004338(uVar5,uVar4,iVar3);
    uVar8 = 1;
    iVar3 = FUN_801189fc((int)puVar1);
    if ((iVar3 != 0) && (uVar4 = FUN_801189e8((int)puVar1), 10 < uVar4)) {
      uVar4 = FUN_800a63d4((int)puVar7);
      uVar8 = FUN_800510bc(uVar4,(undefined4 *)0x0);
    }
    puVar7[5] = uVar8;
    puVar1 = puVar1 + 3;
    puVar7 = puVar7 + 6;
  }
  return 1;
}
