// ===== 800a75a0 FUN_800a75a0 =====

int FUN_800a75a0(int param_1,uint param_2)

{
  int iVar1;
  ushort *puVar2;
  byte bVar3;
  int *piVar4;
  byte *pbVar5;
  byte local_38 [4];
  int local_34 [9];
  
  if (param_1 < 0x21) {
    local_34[3] = FUN_800a4048();
    local_34[3] = local_34[3] + param_1 * 0x10;
    pbVar5 = local_38;
    iVar1 = 0;
    local_34[6] = 0;
    local_34[4] = *(undefined4 *)(local_34[3] + 4);
    local_34[5] = *(undefined4 *)(local_34[3] + 8);
    local_38[0] = DAT_80572b28;
    local_38[1] = *(undefined1 *)(local_34[3] + 0xc);
    local_38[2] = *(undefined1 *)(local_34[3] + 0xd);
    local_34[0] = DAT_80337ba4;
    local_34[1] = DAT_80337ba8;
    local_34[2] = DAT_80337bac;
    for (piVar4 = local_34 + 3; puVar2 = (ushort *)*piVar4, puVar2 != (ushort *)0x0;
        piVar4 = piVar4 + 1) {
      for (bVar3 = 0; bVar3 < *pbVar5; bVar3 = bVar3 + 1) {
        if (*puVar2 == param_2) {
          return local_34[iVar1];
        }
        puVar2 = puVar2 + 1;
      }
      pbVar5 = pbVar5 + 1;
      iVar1 = iVar1 + 1;
    }
    iVar1 = FUN_800a4048();
    puVar2 = *(ushort **)(iVar1 + 8);
    for (bVar3 = 0; bVar3 < *(byte *)(iVar1 + 0xd); bVar3 = bVar3 + 1) {
      if (*puVar2 == param_2) {
        return 0x186a3;
      }
      puVar2 = puVar2 + 1;
    }
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
