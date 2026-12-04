// ===== 80309a14 FUN_80309a14 =====

void FUN_80309a14(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  FUN_8022c2b0();
  pcVar6 = (char *)(iVar1 + 0xb74);
  for (iVar5 = 0; iVar5 < *(int *)(iVar1 + 0x828); iVar5 = iVar5 + 1) {
    if ((*pcVar6 != '\0') && (iVar4 = *(int *)(pcVar6 + 4), iVar4 != 0)) {
      for (iVar3 = 0; iVar3 < *(int *)(pcVar6 + 0xc); iVar3 = iVar3 + 1) {
        if (iVar3 < 2) {
          if ((byte)pcVar6[iVar3 + 0x10] < 0x10) {
            puVar2 = (undefined4 *)(iVar1 + (uint)(byte)pcVar6[iVar3 + 0x10] * 0x34 + 0x834);
          }
          else {
            puVar2 = (undefined4 *)0x0;
          }
        }
        else {
          puVar2 = (undefined4 *)0x0;
        }
        FUN_8030cb50(iVar4,iVar3,*puVar2,
                     *(int *)(iVar1 + 0x10c) + (int)uVar7 * *(int *)(iVar1 + 0x104));
      }
    }
    pcVar6 = pcVar6 + 0x38;
  }
  FUN_8022c2d8();
  *(undefined1 *)(iVar1 + 0x129) = 1;
  FUN_80255a50();
  return;
}
