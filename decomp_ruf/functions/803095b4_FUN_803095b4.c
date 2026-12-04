// ===== 803095b4 FUN_803095b4 =====

void FUN_803095b4(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_802559f8();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  FUN_8022c2b0();
  pcVar7 = (char *)(iVar2 + 0xb74);
  iVar6 = iVar2;
  for (iVar5 = 0; iVar5 < *(int *)(iVar2 + 0x828); iVar5 = iVar5 + 1) {
    if ((*pcVar7 != '\0') && (iVar4 = *(int *)(pcVar7 + 4), iVar4 != 0)) {
      for (iVar3 = 0; iVar3 < *(int *)(pcVar7 + 0xc); iVar3 = iVar3 + 1) {
        if (iVar3 < 2) {
          uVar1 = (uint)*(byte *)(iVar6 + iVar3 + 0xb84);
          if (uVar1 < 0x10) {
            puVar8 = (undefined4 *)(iVar2 + uVar1 * 0x34 + 0x834);
          }
          else {
            puVar8 = (undefined4 *)0x0;
          }
        }
        else {
          puVar8 = (undefined4 *)0x0;
        }
        FUN_8030c9e0(iVar4,iVar3,*puVar8,(uint)uVar9);
        FUN_8030ca54(iVar4,iVar3,*puVar8,param_3);
      }
      FUN_8030cac8();
    }
    pcVar7 = pcVar7 + 0x38;
    iVar6 = iVar6 + 0x38;
  }
  FUN_8022c2d8();
  FUN_80255a44();
  return;
}
