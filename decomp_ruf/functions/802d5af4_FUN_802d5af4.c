// ===== 802d5af4 FUN_802d5af4 =====

/* WARNING: Removing unreachable block (ram,0x802d5c70) */
/* WARNING: Removing unreachable block (ram,0x802d5c64) */
/* WARNING: Removing unreachable block (ram,0x802d5c28) */
/* WARNING: Removing unreachable block (ram,0x802d5c1c) */

double FUN_802d5af4(double param_1,double param_2)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar4 = (double)DAT_80348ab4;
  if ((dVar4 != param_2) || (dVar4 != param_1)) {
    dVar7 = (double)DAT_80348ab4;
    dVar4 = param_1;
    if (param_2 < dVar7) {
      if (param_1 < dVar7) {
        dVar5 = -param_2;
        dVar6 = -param_1;
        if (dVar5 < dVar6) {
          dVar7 = (double)DAT_80348ac8;
          bVar2 = true;
          dVar4 = dVar5;
        }
        else {
          dVar7 = (double)DAT_80348ad0;
          bVar2 = false;
          dVar4 = dVar6;
          dVar6 = dVar5;
        }
      }
      else {
        dVar6 = -param_2;
        if (dVar6 < param_1) {
          dVar7 = (double)DAT_80348ac0;
          bVar2 = false;
          dVar4 = dVar6;
          dVar6 = param_1;
        }
        else {
          dVar7 = (double)DAT_80348acc;
          bVar2 = true;
        }
      }
    }
    else if (param_1 < dVar7) {
      dVar6 = -param_1;
      if (param_2 < dVar6) {
        dVar7 = (double)DAT_80348ac8;
        bVar2 = false;
        dVar4 = param_2;
      }
      else {
        bVar2 = true;
        dVar4 = dVar6;
        dVar6 = param_2;
      }
    }
    else if (param_2 < param_1) {
      dVar7 = (double)DAT_80348ac0;
      bVar2 = true;
      dVar4 = param_2;
      dVar6 = param_1;
    }
    else {
      bVar2 = false;
      dVar6 = param_2;
    }
    if (bVar2) {
      dVar4 = (double)((float)(dVar4 / dVar6) * DAT_80348abc);
      uVar1 = (ushort)(dVar4 * 1.0);
      iVar3 = (uint)uVar1 * 8;
      dVar4 = (double)(float)(dVar7 - (double)(*(float *)(&DAT_8039b050 + iVar3) +
                                              (float)(dVar4 - (double)((longlong)
                                                                       (double)(short)uVar1 *
                                                                      0x3ff0000000000000)) *
                                              *(float *)(&DAT_8039b054 + iVar3)));
    }
    else {
      dVar4 = (double)((float)(dVar4 / dVar6) * DAT_80348abc);
      uVar1 = (ushort)(dVar4 * 1.0);
      iVar3 = (uint)uVar1 * 8;
      dVar4 = (double)(float)(dVar7 + (double)(*(float *)(&DAT_8039b050 + iVar3) +
                                              (float)(dVar4 - (double)((longlong)
                                                                       (double)(short)uVar1 *
                                                                      0x3ff0000000000000)) *
                                              *(float *)(&DAT_8039b054 + iVar3)));
    }
  }
  return dVar4;
}
