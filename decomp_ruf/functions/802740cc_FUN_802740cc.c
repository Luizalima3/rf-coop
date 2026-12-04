// ===== 802740cc FUN_802740cc =====

void FUN_802740cc(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = FUN_80255a00();
  iVar3 = DAT_80571ac0;
  uVar9 = DAT_80571ab8;
  if ((uVar4 < DAT_80571abc) && (DAT_80571ac0 != 0)) {
    uVar4 = (uint)*(ushort *)(&DAT_80503920 + uVar4 * -2 + DAT_80571ac0);
    if ((uVar4 != 0) && (DAT_80571ab8 != 0)) {
      puVar7 = (ushort *)(&DAT_80503920 + uVar4);
      iVar6 = (uint)*(ushort *)(&DAT_80503922 + uVar4) - (uint)*(ushort *)(&DAT_80503920 + uVar4);
      uVar1 = (&DAT_80503926)[DAT_80571ab8];
      uVar8 = iVar6 + 2;
      FUN_802591b4((uint)puVar7,(uint)(&DAT_80503922 + uVar4),
                   (uint)*(ushort *)(&DAT_80503920 + uVar4) - (uVar4 + 2));
      puVar5 = &DAT_80503924 + uVar9;
      uVar9 = uVar9 & 0x7fffffff;
      if ((ushort *)((int)&DAT_80503924 + 1) < puVar5) {
        do {
          if (puVar5 < puVar7) {
            *puVar5 = *puVar5 - 2;
          }
          else {
            *puVar5 = *puVar5 - (short)uVar8;
          }
          puVar5 = puVar5 + -1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      uVar9 = (uint)*puVar7;
      FUN_802591b4((uint)(&DAT_80503920 + uVar9),(uint)(&DAT_80503922 + uVar9 + iVar6),
                   (uint)uVar1 - (uVar9 + uVar8));
      FUN_8000443c((int)(&DAT_80503920 + (uVar1 - uVar8)),0,uVar8);
      iVar6 = 0;
      for (uVar9 = DAT_80571abc; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar2 = iVar6 * -2;
        uVar1 = *(ushort *)(&DAT_80503920 + iVar2 + iVar3);
        if (uVar4 <= uVar1) {
          if (uVar4 < uVar1) {
            *(ushort *)(&DAT_80503920 + iVar2 + iVar3) = uVar1 - 2;
          }
          else {
            *(undefined2 *)(&DAT_80503920 + iVar2 + iVar3) = 0;
          }
        }
        iVar6 = iVar6 + 1;
      }
      DAT_80571ab4 = DAT_80571ab4 + uVar8;
      DAT_80571ac5 = 1;
      DAT_80571ab8 = DAT_80571ab8 - 1;
      DAT_80503924 = (undefined2)DAT_80571ab8;
    }
  }
  FUN_80255a4c();
  return;
}
