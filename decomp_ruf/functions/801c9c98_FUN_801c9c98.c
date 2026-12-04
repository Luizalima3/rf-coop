// ===== 801c9c98 FUN_801c9c98 =====

/* WARNING: Removing unreachable block (ram,0x801c9eb8) */
/* WARNING: Removing unreachable block (ram,0x801c9ca8) */

void FUN_801c9c98(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  double in_f31;
  double dVar10;
  double in_ps31_1;
  undefined8 uVar11;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar11 = FUN_80255a08();
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  iVar6 = (int)uVar11;
  iVar3 = *(int *)(iVar4 + 0x178);
  if (iVar3 == 1) {
    iVar3 = FUN_8020c130((int *)(iVar4 + 0x17c));
    if (iVar3 == 0) {
      FUN_8020c504(iVar4 + 0x17c);
      *(uint *)(iVar6 + 0xe88) = *(uint *)(iVar6 + 0xe88) | *(uint *)(iVar6 + 0xe88) ^ 0x80000000;
      FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    }
  }
  else if ((iVar3 < 1) && (-1 < iVar3)) {
    dVar10 = (double)FLOAT_80575de0;
    pfVar9 = (float *)(iVar4 + 0x10);
    iVar8 = 0;
    iVar3 = iVar6;
    do {
      iVar7 = *(int *)(iVar3 + 0x1694);
      if (iVar7 != 0) {
        local_34 = (float)dVar10;
        local_38 = (float)dVar10;
        local_3c = (float)dVar10;
        FUN_800457b8((double)*(float *)(iVar4 + 8),&local_3c,pfVar9,(float *)(iVar6 + 0xcf4));
        local_48 = local_3c;
        local_44 = local_38;
        local_40 = local_34;
        FUN_802343a4(&local_48,(float *)(iVar7 + 0xcf4),&local_48);
        *(float *)(iVar7 + 0x90) = local_48;
        *(float *)(iVar7 + 0x94) = local_44;
        *(float *)(iVar7 + 0x98) = local_40;
        if (0x1d < *(int *)(iVar4 + 0xc)) {
          FUN_800aef78(iVar7,0x2008);
        }
      }
      iVar8 = iVar8 + 1;
      pfVar9 = pfVar9 + 3;
      iVar3 = iVar3 + 4;
    } while (iVar8 < 0x1e);
    if (0x1d < *(int *)(iVar4 + 0xc)) {
      *(undefined4 *)(iVar4 + 0xc) = 0;
    }
    fVar2 = FLOAT_80575e18;
    dVar10 = (double)*(float *)(iVar4 + 8) + DOUBLE_80575e10;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    fVar1 = (float)dVar10;
    *(float *)(iVar4 + 8) = fVar1;
    if (fVar2 <= fVar1) {
      piVar5 = FUN_800d783c(0x68,(undefined4 *)(iVar6 + 0xcf4),&DAT_804b15c0,(float *)&DAT_804890c8)
      ;
      if (piVar5 != (int *)0x0) {
        iVar3 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar5[8] = iVar3;
        dVar10 = (double)FLOAT_80575e1c;
        piVar5[9] = 0;
        FUN_80157f78(dVar10,piVar5);
      }
      FUN_800aef78(iVar6,0x226a);
      *(undefined4 *)(iVar4 + 0x178) = 1;
      FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
      FUN_8020c0f8(iVar4 + 0x17c);
      *(undefined4 *)(iVar6 + 0xe94) = 1;
      FUN_800b516c(iVar6);
      FUN_800b5248((double)FLOAT_80575e18,iVar6,3,0,0,0,0);
    }
  }
  FUN_80255a54();
  return;
}
