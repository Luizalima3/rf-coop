// ===== 802560ac FUN_802560ac =====

void FUN_802560ac(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  undefined4 local_10;
  
  *param_2 = 0;
  param_2[2] = 0;
  iVar2 = FUN_80256024(param_1,&local_28);
  if (iVar2 != 0) {
    iVar8 = 0;
    param_2[3] = local_20;
    param_2[4] = local_18;
    param_2[5] = local_10;
    uVar1 = param_1 - local_20;
    iVar2 = (local_24 - local_28) / 0xc + (local_24 - local_28 >> 0x1f);
    iVar2 = iVar2 - (iVar2 >> 0x1f);
    while (iVar8 <= iVar2) {
      iVar9 = (iVar8 + iVar2) / 2;
      uVar3 = *(uint *)(local_28 + iVar9 * 0xc);
      piVar6 = (int *)(local_28 + iVar9 * 0xc);
      if (uVar1 < uVar3) {
        iVar2 = iVar9 + -1;
      }
      else {
        if (uVar1 <= uVar3 + (piVar6[1] & 0x7fffffffU)) {
          param_2[1] = local_20 + uVar3;
          if (piVar6[1] < 0) {
            puVar5 = (ushort *)(piVar6 + 2);
          }
          else {
            puVar5 = (ushort *)(local_18 + piVar6[2]);
          }
          *param_2 = puVar5;
          uVar1 = uVar1 - *piVar6;
          if ((*puVar5 >> 3 & 1) == 0) {
            puVar4 = puVar5 + 1;
            while( true ) {
              if (*puVar4 == 0) {
                return;
              }
              if ((*puVar4 <= uVar1) && (uVar1 <= puVar4[1])) break;
              puVar4 = puVar4 + 3;
            }
            param_2[2] = (int)puVar5 + (uint)puVar4[2];
            return;
          }
          puVar7 = (uint *)(puVar5 + 2);
          while( true ) {
            uVar3 = *puVar7;
            if (uVar3 == 0) {
              return;
            }
            if ((uVar3 <= uVar1) && (uVar1 <= uVar3 + (uint)*(ushort *)(puVar7 + 1) * 4)) break;
            puVar7 = puVar7 + 2;
          }
          param_2[2] = (int)puVar5 + (uint)*(ushort *)((int)puVar7 + 6);
          return;
        }
        iVar8 = iVar9 + 1;
      }
    }
  }
  return;
}
