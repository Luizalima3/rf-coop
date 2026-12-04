// ===== 80083190 FUN_80083190 =====

uint FUN_80083190(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  FUN_80004338(param_1 + 0x20,param_2,0x808);
  uVar7 = param_2 + 0x820;
  uVar6 = 0;
  do {
    puVar1 = (uint *)FUN_800bf01c(uVar6);
    uVar5 = *puVar1;
    iVar8 = 0;
    for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
      uVar2 = FUN_8017b190(param_1,uVar6,uVar4);
      iVar3 = puVar1[1] + iVar8;
      FUN_80004338(uVar2,uVar7,*(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * 8);
      iVar8 = iVar8 + 0x20;
      uVar7 = uVar7 + (*(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * 8 + 0x1fU & 0xffffffe0);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x19);
  return uVar7;
}
