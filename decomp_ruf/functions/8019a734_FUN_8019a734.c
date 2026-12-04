// ===== 8019a734 FUN_8019a734 =====

void FUN_8019a734(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  double dVar9;
  
  fVar4 = FLOAT_805756d8;
  fVar3 = FLOAT_805756d4;
  fVar2 = FLOAT_80575684;
  fVar1 = FLOAT_8057567c;
  *(undefined4 *)(param_1 + 0x58c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x620) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6b4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x748) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7dc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x870) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x904) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x998) = 0xffffffff;
  *(float *)(param_1 + 0x59c) = fVar2;
  *(float *)(param_1 + 0x5a0) = fVar3;
  *(float *)(param_1 + 0x590) = fVar1;
  *(float *)(param_1 + 0x594) = fVar4;
  (**(code **)(*(int *)(param_1 + 0x518) + 0xc))();
  (**(code **)(*(int *)(param_1 + 0x518) + 0x1c))
            ((double)*(float *)(param_1 + 0x590),(double)*(float *)(param_1 + 0x594),
             (double)*(float *)(param_1 + 0x59c),(double)*(float *)(param_1 + 0x5a0),param_1 + 0x518
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x530) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 1 < iVar8)) {
    *(undefined4 *)(param_1 + 0x534) = 1;
  }
  fVar4 = FLOAT_805756e0;
  fVar3 = FLOAT_805756dc;
  fVar2 = FLOAT_80575698;
  fVar1 = (float)(DOUBLE_80575690 * (double)*(float *)(param_1 + 0x59c));
  *(undefined1 *)(param_1 + 0x544) = 0xff;
  *(float *)(param_1 + 0x5a8) = fVar1;
  *(float *)(param_1 + 0x630) = fVar3;
  *(undefined4 *)(param_1 + 0x634) = *(undefined4 *)(param_1 + 0x5a0);
  *(float *)(param_1 + 0x5a4) =
       (float)((double)*(float *)(param_1 + 0x59c) - (double)fVar1) * fVar2 +
       *(float *)(param_1 + 0x590);
  *(float *)(param_1 + 0x624) = fVar4;
  *(undefined4 *)(param_1 + 0x628) = *(undefined4 *)(param_1 + 0x594);
  (**(code **)(*(int *)(param_1 + 0x5ac) + 0xc))(param_1 + 0x5ac);
  (**(code **)(*(int *)(param_1 + 0x5ac) + 0x1c))
            ((double)*(float *)(param_1 + 0x624),(double)*(float *)(param_1 + 0x628),
             (double)*(float *)(param_1 + 0x630),(double)*(float *)(param_1 + 0x634),param_1 + 0x5ac
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x5c4) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 0 < iVar8)) {
    *(undefined4 *)(param_1 + 0x5c8) = 0;
  }
  fVar3 = FLOAT_805756ec;
  fVar2 = FLOAT_805756dc;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x630);
  fVar1 = FLOAT_805756e4 * (FLOAT_805756e8 - *(float *)(param_1 + 0x624));
  *(undefined1 *)(param_1 + 0x5d8) = 0xff;
  *(float *)(param_1 + 0x63c) = (float)dVar9;
  *(float *)(param_1 + 0x638) = fVar1 + *(float *)(param_1 + 0x624);
  *(float *)(param_1 + 0x6c4) = fVar2;
  *(undefined4 *)(param_1 + 0x6c8) = *(undefined4 *)(param_1 + 0x5a0);
  *(float *)(param_1 + 0x6b8) = fVar3;
  *(undefined4 *)(param_1 + 0x6bc) = *(undefined4 *)(param_1 + 0x594);
  (**(code **)(*(int *)(param_1 + 0x640) + 0xc))(param_1 + 0x640);
  *(undefined4 *)(param_1 + 0x69c) = 1;
  (**(code **)(*(int *)(param_1 + 0x640) + 0x1c))
            ((double)*(float *)(param_1 + 0x6b8),(double)*(float *)(param_1 + 0x6bc),
             (double)*(float *)(param_1 + 0x6c4),(double)*(float *)(param_1 + 0x6c8),param_1 + 0x640
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x658) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 0 < iVar8)) {
    *(undefined4 *)(param_1 + 0x65c) = 0;
  }
  fVar7 = FLOAT_805756f0;
  fVar6 = FLOAT_805756d8;
  fVar5 = FLOAT_805756d4;
  fVar4 = FLOAT_805756b0;
  fVar3 = FLOAT_80575678;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x6c4);
  fVar1 = FLOAT_805756e4 * (FLOAT_805756e8 - *(float *)(param_1 + 0x6b8));
  fVar2 = FLOAT_805756f0 * FLOAT_80575698;
  *(float *)(param_1 + 0x67c) = FLOAT_805756b0;
  *(float *)(param_1 + 0x680) = fVar3;
  *(float *)(param_1 + 0x684) = fVar3;
  *(float *)(param_1 + 0x688) = fVar4;
  *(undefined1 *)(param_1 + 0x66c) = 0xff;
  *(float *)(param_1 + 0x6d0) = (float)dVar9;
  *(float *)(param_1 + 0x6cc) = fVar1 + *(float *)(param_1 + 0x6b8);
  *(float *)(param_1 + 0x758) = fVar7;
  *(float *)(param_1 + 0x75c) = fVar5;
  *(float *)(param_1 + 0x74c) = -(fVar2 - *(float *)(param_1 + 0x280));
  *(float *)(param_1 + 0x750) = fVar6;
  (**(code **)(*(int *)(param_1 + 0x6d4) + 0xc))(param_1 + 0x6d4);
  (**(code **)(*(int *)(param_1 + 0x6d4) + 0x1c))
            ((double)*(float *)(param_1 + 0x74c),(double)*(float *)(param_1 + 0x750),
             (double)*(float *)(param_1 + 0x758),(double)*(float *)(param_1 + 0x75c),param_1 + 0x6d4
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x6ec) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_1 + 0x6f0) = 2;
  }
  fVar5 = FLOAT_805756f0;
  fVar4 = FLOAT_805756d8;
  fVar3 = FLOAT_805756d4;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x758);
  fVar1 = FLOAT_805756e4 * (FLOAT_805756e8 - *(float *)(param_1 + 0x74c));
  fVar2 = FLOAT_805756f0 * FLOAT_80575698;
  *(undefined1 *)(param_1 + 0x700) = 0xff;
  *(float *)(param_1 + 0x764) = (float)dVar9;
  *(float *)(param_1 + 0x760) = fVar1 + *(float *)(param_1 + 0x74c);
  *(float *)(param_1 + 0x7ec) = fVar5;
  *(float *)(param_1 + 0x7f0) = fVar3;
  *(float *)(param_1 + 0x7e0) = -(fVar2 - *(float *)(param_1 + 0x1ec));
  *(float *)(param_1 + 0x7e4) = fVar4;
  (**(code **)(*(int *)(param_1 + 0x768) + 0xc))(param_1 + 0x768);
  (**(code **)(*(int *)(param_1 + 0x768) + 0x1c))
            ((double)*(float *)(param_1 + 0x7e0),(double)*(float *)(param_1 + 0x7e4),
             (double)*(float *)(param_1 + 0x7ec),(double)*(float *)(param_1 + 0x7f0),param_1 + 0x768
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x780) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_1 + 0x784) = 2;
  }
  fVar5 = FLOAT_805756f0;
  fVar4 = FLOAT_805756d8;
  fVar3 = FLOAT_805756d4;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x7ec);
  fVar1 = FLOAT_805756e4 * (FLOAT_805756e8 - *(float *)(param_1 + 0x7e0));
  fVar2 = FLOAT_805756f0 * FLOAT_80575698;
  *(undefined1 *)(param_1 + 0x794) = 0xff;
  *(float *)(param_1 + 0x7f8) = (float)dVar9;
  *(float *)(param_1 + 0x7f4) = fVar1 + *(float *)(param_1 + 0x7e0);
  *(float *)(param_1 + 0x880) = fVar5;
  *(float *)(param_1 + 0x884) = fVar3;
  *(float *)(param_1 + 0x874) = -(fVar2 - *(float *)(param_1 + 0x3a8));
  *(float *)(param_1 + 0x878) = fVar4;
  (**(code **)(*(int *)(param_1 + 0x7fc) + 0xc))(param_1 + 0x7fc);
  (**(code **)(*(int *)(param_1 + 0x7fc) + 0x1c))
            ((double)*(float *)(param_1 + 0x874),(double)*(float *)(param_1 + 0x878),
             (double)*(float *)(param_1 + 0x880),(double)*(float *)(param_1 + 0x884),param_1 + 0x7fc
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x814) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_1 + 0x818) = 2;
  }
  fVar5 = FLOAT_805756f0;
  fVar4 = FLOAT_805756d8;
  fVar3 = FLOAT_805756d4;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x880);
  fVar1 = FLOAT_805756e4 * (FLOAT_805756e8 - *(float *)(param_1 + 0x874));
  fVar2 = FLOAT_805756f0 * FLOAT_80575698;
  *(undefined1 *)(param_1 + 0x828) = 0xff;
  *(float *)(param_1 + 0x88c) = (float)dVar9;
  *(float *)(param_1 + 0x888) = fVar1 + *(float *)(param_1 + 0x874);
  *(float *)(param_1 + 0x914) = fVar5;
  *(float *)(param_1 + 0x918) = fVar3;
  *(float *)(param_1 + 0x908) = -(fVar2 - *(float *)(param_1 + 0x314));
  *(float *)(param_1 + 0x90c) = fVar4;
  (**(code **)(*(int *)(param_1 + 0x890) + 0xc))(param_1 + 0x890);
  (**(code **)(*(int *)(param_1 + 0x890) + 0x1c))
            ((double)*(float *)(param_1 + 0x908),(double)*(float *)(param_1 + 0x90c),
             (double)*(float *)(param_1 + 0x914),(double)*(float *)(param_1 + 0x918),param_1 + 0x890
            );
  iVar8 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x8a8) = iVar8;
  if ((iVar8 != 0) && (iVar8 = FUN_8004c630(iVar8), 2 < iVar8)) {
    *(undefined4 *)(param_1 + 0x8ac) = 2;
  }
  fVar2 = FLOAT_805756e4;
  dVar9 = DOUBLE_80575690 * (double)*(float *)(param_1 + 0x914);
  fVar1 = FLOAT_805756e8 - *(float *)(param_1 + 0x908);
  *(undefined1 *)(param_1 + 0x8bc) = 0xff;
  *(float *)(param_1 + 0x920) = (float)dVar9;
  *(float *)(param_1 + 0x91c) = fVar2 * fVar1 + *(float *)(param_1 + 0x908);
  return;
}
