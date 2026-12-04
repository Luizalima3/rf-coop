// ===== 800d4ae8 FUN_800d4ae8 =====

/* WARNING: Removing unreachable block (ram,0x800d4f94) */
/* WARNING: Removing unreachable block (ram,0x800d4f8c) */
/* WARNING: Removing unreachable block (ram,0x800d4b00) */
/* WARNING: Removing unreachable block (ram,0x800d4af8) */

void FUN_800d4ae8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  
  if (((int)(*(uint *)(param_1 + 0x72c) << 3 | *(uint *)(param_1 + 0x72c) >> 0x1d) < 0) &&
     (FUN_800d3228((undefined4 *)(param_1 + 0x4bc)),
     (int)(*(uint *)(param_1 + 0x72c) << 4 | *(uint *)(param_1 + 0x72c) >> 0x1c) < 0)) {
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = (&DAT_80354130)[*(int *)(param_1 + 0x728)];
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = (&DAT_80354164)[*(int *)(param_1 + 0x728)];
    }
    else {
      uVar6 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = uVar6 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = uVar6 & *DAT_803541a8;
    }
    else {
      uVar6 = 0;
    }
    uVar6 = -((int)(-uVar6 | uVar6) >> 0x1f);
    if (uVar6 == 0) {
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = DAT_80354190;
      }
      else {
        uVar6 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = uVar6 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = uVar6 & *DAT_803541a8;
      }
      else {
        uVar6 = 0;
      }
      uVar6 = (-uVar6 | uVar6) >> 0x1f;
    }
    if (DAT_803541bc == 0) {
      uVar8 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar8 = DAT_80354144;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar8 = DAT_80354178;
    }
    else {
      uVar8 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar8 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar8 = uVar8 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar8 = uVar8 & *DAT_803541a8;
    }
    else {
      uVar8 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar7 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar7 = DAT_80354144;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar7 = DAT_80354178;
    }
    else {
      uVar7 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar7 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar7 = uVar7 & *DAT_8035419c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar7 = uVar7 & *DAT_803541ac;
    }
    else {
      uVar7 = 0;
    }
    uVar1 = FUN_800d5790(param_1);
    if (uVar1 == 0) {
      if ((uVar6 != 0) || (uVar8 != 0)) {
        FUN_800d3338((undefined4 *)(param_1 + 0x4bc));
      }
      if ((uVar7 != 0) && (iVar2 = thunk_FUN_800d33a4(param_1 + 0x4bc), iVar2 == 0)) {
        FUN_800d3338((undefined4 *)(param_1 + 0x4bc));
      }
      iVar2 = FUN_800d51c0(param_1);
      if (iVar2 != 0) {
        puVar5 = FUN_8011df4c((uint *)s_top_idle_brlan_80338926);
        dVar9 = FUN_8011c8fc((int)puVar5);
        dVar10 = (double)*(float *)(param_1 + 0x4ec);
        uVar6 = FUN_8003c9c8();
        dVar9 = thunk_FUN_8025f54c((double)(float)(dVar10 + (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar6 ^ 0x80000000) - DOUBLE_80573158))
                                   ,dVar9);
        *(float *)(param_1 + 0x4ec) = (float)dVar9;
      }
    }
    else {
      iVar2 = FUN_800d48dc(param_1);
      if (iVar2 != 0) {
        FUN_800d5520(param_1,iVar2);
        FUN_800d5bc8(param_1,1);
      }
      iVar2 = 0x7fffffff;
      if (uVar6 == 0) {
        if (uVar8 != 0) {
          iVar3 = FUN_800d5950(param_1);
          if (iVar3 == 0) {
            FUN_800d5bc8(param_1,4);
          }
          else {
            FUN_800d5bc8(param_1,3);
            iVar2 = -1;
          }
        }
      }
      else {
        iVar3 = FUN_800d569c(param_1);
        iVar4 = FUN_800d58e4(param_1,iVar3);
        if (iVar4 == 0) {
          FUN_800d5bc8(param_1,4);
        }
        else {
          FUN_800d5bc8(param_1,2);
          iVar2 = iVar3;
        }
      }
      if (iVar2 != 0x7fffffff) {
        FUN_800d57f8(param_1,iVar2);
        FUN_800d3338((undefined4 *)(param_1 + 0x4bc));
      }
    }
  }
  return;
}
