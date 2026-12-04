// ===== 803116b0 FUN_803116b0 =====

undefined4 FUN_803116b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc018) + *(int *)(param_2 + 0x40) * 0x1c);
  FUN_802de984(puVar1,param_2);
  FUN_802de7f4(puVar1 + 3,param_2);
  *(undefined4 *)(param_2 + 0xc) = 3;
  return 1;
}



// ===== 80311714 FUN_80311714 =====

void FUN_80311714(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  if (((iVar3 != 0) && ((*(uint *)(iVar3 + 8) & 0x40000000) != 0)) &&
     (iVar2 = (**(code **)(*(int *)*puVar1 + 0x10))(), iVar2 != 0)) {
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x10))(iVar2,puVar1,iVar3,param_4);
    if (iVar3 == 0) {
      (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1,iVar2);
    }
    else {
      *(int *)(iVar2 + 0x40) = param_3;
      piVar4 = (int *)(puVar1[0x3006] + param_3 * 0x1c);
      FUN_802de7f4(piVar4,iVar2);
      *(short *)(piVar4 + 6) = *(short *)(piVar4 + 6) + 1;
      *(undefined4 *)(iVar2 + 0xc) = 1;
      iVar3 = puVar1[0x3006] + param_3 * 0x1c;
      *(short *)(iVar3 + 0x18) = *(short *)(iVar3 + 0x18) + -1;
      *(undefined4 *)(iVar2 + 0xc) = 2;
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80311838 FUN_80311838 =====

/* WARNING: Removing unreachable block (ram,0x8031189c) */

void FUN_80311838(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  int local_1028 [1034];
  
  uVar7 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  puVar2 = (undefined4 *)(*(int *)(iVar1 + 0xc018) + (int)uVar7 * 0x1c);
  uVar3 = FUN_803200ac(puVar2,(int)local_1028,(uint)*(ushort *)(puVar2 + 2));
  for (uVar6 = 0; (uVar6 & 0xffff) < (uVar3 & 0xffff); uVar6 = uVar6 + 1) {
    iVar5 = local_1028[uVar6 & 0xffff];
    if (*(int *)(iVar5 + 0xc) == 1) {
      iVar4 = *(int *)(iVar1 + 0xc018) + *(int *)(iVar5 + 0x40) * 0x1c;
      *(short *)(iVar4 + 0x18) = *(short *)(iVar4 + 0x18) + -1;
      (**(code **)(*(int *)(iVar5 + 0x1c) + 0xc))(iVar5);
      *(undefined4 *)(iVar5 + 0xc) = 2;
      if (*(int *)(iVar5 + 0x10) == 0) {
        (**(code **)(*(int *)(iVar5 + 0x1c) + 8))(iVar5);
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 80311930 FUN_80311930 =====

int FUN_80311930(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_1018 [4104];
  
  iVar5 = 0;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc018) + param_2 * 0x1c);
  uVar2 = FUN_803200ac(puVar1,(int)local_1018,(uint)*(ushort *)(puVar1 + 2));
  for (uVar4 = 0; (uVar4 & 0xffff) < (uVar2 & 0xffff); uVar4 = uVar4 + 1) {
    iVar3 = FUN_80310c3c();
    iVar5 = iVar5 + iVar3;
  }
  return iVar5;
}



// ===== 803119c0 FUN_803119c0 =====

int FUN_803119c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_1018 [1026];
  
  iVar5 = 0;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc018) + param_2 * 0x1c);
  uVar2 = FUN_803200ac(puVar1,(int)local_1018,(uint)*(ushort *)(puVar1 + 2));
  for (uVar4 = 0; (uVar4 & 0xffff) < (uVar2 & 0xffff); uVar4 = uVar4 + 1) {
    iVar3 = FUN_80310d14(local_1018[uVar4 & 0xffff]);
    iVar5 = iVar5 + iVar3;
  }
  return iVar5;
}



// ===== 80311a50 FUN_80311a50 =====

void FUN_80311a50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  int local_1018 [1030];
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  puVar2 = (undefined4 *)(puVar1[0x3006] + (int)uVar5 * 0x1c);
  uVar3 = FUN_803200ac(puVar2,(int)local_1018,(uint)*(ushort *)(puVar2 + 2));
  for (uVar4 = 0; (uVar4 & 0xffff) < (uVar3 & 0xffff); uVar4 = uVar4 + 1) {
    (**(code **)(*(int *)(local_1018[uVar4 & 0xffff] + 0x1c) + 0x18))
              (local_1018[uVar4 & 0xffff],param_3);
  }
  (**(code **)(*(int *)*puVar1 + 0xc))();
  FUN_80255a58();
  return;
}



// ===== 80311af0 FUN_80311af0 =====

void FUN_80311af0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = FUN_802de9f0((undefined4 *)(*(int *)(param_1 + 0xc018) + param_3 * 0x1c),iVar1),
        iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x1c) + 0x1c))(iVar1,param_2);
  }
  return;
}



// ===== 80311b74 FUN_80311b74 =====

/* WARNING: Removing unreachable block (ram,0x80311be0) */
/* WARNING: Removing unreachable block (ram,0x80311bd8) */
/* WARNING: Removing unreachable block (ram,0x80311b8c) */
/* WARNING: Removing unreachable block (ram,0x80311b84) */

void FUN_80311b74(double param_1,double param_2,int param_3,undefined4 *param_4,float *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  *(undefined4 *)(param_3 + 0xc020) = *param_4;
  *(undefined4 *)(param_3 + 0xc024) = uVar1;
  *(undefined4 *)(param_3 + 0xc028) = uVar2;
  FUN_8023376c(param_5,(float *)(param_3 + 0xc02c));
  *(float *)(param_3 + 0xc060) = (float)param_1;
  *(float *)(param_3 + 0xc05c) = (float)param_2;
  return;
}



// ===== 80311bfc FUN_80311bfc =====

void FUN_80311bfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 extraout_r4;
  undefined *puVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  undefined4 in_stack_ffffffe8;
  
  puVar1 = &DAT_8039db8c;
  DAT_80571df8 = &DAT_8039d7a8;
  DAT_80571dfc = &DAT_8039db8c;
  DAT_80571e00 = &DAT_8039daf4;
  FUN_80233740((float *)&DAT_80563e28);
  FUN_80233740((float *)&DAT_80563e58);
  DAT_80563e88 = 0;
  DAT_80563e8c = 0;
  DAT_80563e90 = 0;
  DAT_80563e94 = 1;
  DAT_80563e98 = 0;
  DAT_80563e9c = FLOAT_80577870;
  DAT_80563ea0 = FLOAT_80577874;
  DAT_80563ea4 = FLOAT_80577870;
  DAT_80563ea8 = FLOAT_80577874;
  DAT_80563eb0 = FLOAT_80577870;
  DAT_80563eb4 = FLOAT_80577870;
  DAT_80563eb8 = FLOAT_80577870;
  DAT_80563ebc = FLOAT_80577870;
  DAT_80563ec2 = 0xff;
  DAT_80563ec1 = 0xff;
  DAT_80563ec0 = 0xff;
  DAT_80563ec3 = 0xff;
  DAT_80563ec6 = 0;
  DAT_80563ec5 = 0;
  DAT_80563ec4 = 0;
  DAT_80563ec7 = 0xff;
  uVar2 = FUN_803215ec((undefined4 *)&DAT_80563ee8);
  if (DAT_80571e04 == 0) {
    DAT_80571e04 = 1;
    FUN_80226610(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570f50,
                 extraout_r4,puVar1,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  DAT_80563ed8 = 0;
  DAT_8056feec = 0;
  DAT_8056ff3c = 0;
  FUN_802551b8(&DAT_80563ed8,FUN_803114cc,(undefined4 *)&DAT_80563ec8);
  return;
}



// ===== 80311d24 FUN_80311d24 =====

int FUN_80311d24(int param_1)

{
  *(undefined **)(param_1 + 0x1c) = &DAT_8039d828;
  FUN_802de7dc((undefined4 *)(param_1 + 0xc0),0x14);
  FUN_802de7dc((undefined4 *)(param_1 + 0xcc),0x14);
  *(undefined2 *)(param_1 + 0xd8) = 0;
  return param_1;
}



// ===== 80311d7c FUN_80311d7c =====

int FUN_80311d7c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80311dbc FUN_80311dbc =====

int FUN_80311dbc(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_1018 [4104];
  
  iVar4 = 0;
  uVar1 = FUN_803200ac((undefined4 *)(param_1 + 0xc0),(int)local_1018,
                       (uint)*(ushort *)(param_1 + 200));
  for (uVar3 = 0; (uVar3 & 0xffff) < (uVar1 & 0xffff); uVar3 = uVar3 + 1) {
    iVar2 = FUN_8031d438();
    iVar4 = iVar4 + iVar2;
  }
  return iVar4;
}



// ===== 80311e4c FUN_80311e4c =====

void FUN_80311e4c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_1018 [1030];
  
  iVar1 = FUN_80255a0c();
  if (*(int *)(iVar1 + 0xf0) != 0) {
    *(undefined4 *)(iVar1 + 0xf0) = 0;
  }
  if ((*(uint *)(iVar1 + 0x20) & 1) != 0) {
    FUN_80311dbc(iVar1);
  }
  FUN_80311fdc();
  if ((*(uint *)(iVar1 + 0x20) & 1) != 0) {
    uVar2 = FUN_803200ac((undefined4 *)(*(int *)(iVar1 + 0xbc) + 0x24),(int)local_1018,
                         (uint)*(ushort *)(*(int *)(iVar1 + 0xbc) + 0x2c));
    for (uVar5 = 0; (uVar5 & 0xffff) < (uVar2 & 0xffff); uVar5 = uVar5 + 1) {
      iVar4 = local_1018[uVar5 & 0xffff];
      for (iVar3 = *(int *)(iVar4 + 0xf4); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xf4)) {
        if (iVar3 == iVar1) {
          FUN_80311dbc(iVar4);
          if (*(int *)(iVar4 + 0xc) == 1) {
            FUN_80310bb4(*(int *)(iVar1 + 0xbc),iVar4);
          }
          break;
        }
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80311f34 FUN_80311f34 =====

undefined4 FUN_80311f34(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0xbc) + 0x9c);
  (**(code **)(*piVar2 + 0xc))(piVar2,*(int *)(param_1 + 0xbc),param_2);
  iVar3 = *(int *)(param_2 + 0x20);
  iVar1 = *(int *)(iVar3 + 0x10) + -1;
  *(int *)(iVar3 + 0x10) = iVar1;
  if ((iVar1 == 0) && (*(int *)(iVar3 + 0xc) == 2)) {
    (**(code **)(*(int *)(iVar3 + 0x1c) + 8))();
  }
  FUN_802de984((undefined4 *)(param_1 + 0xc0),param_2);
  FUN_802de7f4((int *)(param_1 + 0xcc),param_2);
  *(undefined4 *)(param_2 + 0xc) = 3;
  return 1;
}



// ===== 80311fdc FUN_80311fdc =====

/* WARNING: Removing unreachable block (ram,0x80312034) */

void FUN_80311fdc(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_1028 [1034];
  
  iVar1 = FUN_80255a04();
  uVar2 = FUN_803200ac((undefined4 *)(iVar1 + 0xc0),(int)local_1028,(uint)*(ushort *)(iVar1 + 200));
  for (uVar4 = 0; (uVar4 & 0xffff) < (uVar2 & 0xffff); uVar4 = uVar4 + 1) {
    iVar3 = local_1028[uVar4 & 0xffff];
    if (*(int *)(iVar3 + 0xc) == 1) {
      *(short *)(iVar1 + 0xd8) = *(short *)(iVar1 + 0xd8) + -1;
      (**(code **)(*(int *)(iVar3 + 0x1c) + 0xc))(iVar3);
      *(undefined4 *)(iVar3 + 0xc) = 2;
      if (*(int *)(iVar3 + 0x10) == 0) {
        (**(code **)(*(int *)(iVar3 + 0x1c) + 8))(iVar3);
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 803120b4 FUN_803120b4 =====

undefined4 FUN_803120b4(int param_1,int param_2,int param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  
  dVar5 = DOUBLE_80577888;
  dVar4 = DOUBLE_80577880;
  fVar3 = FLOAT_8057787c;
  fVar2 = FLOAT_80577878;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(int *)(param_1 + 0xb8) = param_2;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined2 *)(param_1 + 0xe8) = *(undefined2 *)(param_2 + 0x1e);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0xc);
  *(undefined2 *)(param_1 + 0x3c) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_1 + 0xde) = *(undefined2 *)(param_2 + 0x1c);
  *(undefined2 *)(param_1 + 0xe0) = 0;
  *(float *)(param_1 + 0x44) =
       (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_2 + 0x8d)) - dVar4) / fVar2;
  *(float *)(param_1 + 0x40) =
       (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_2 + 0x8c)) - dVar4) / fVar2;
  *(float *)(param_1 + 0x48) =
       (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_2 + 0x8e)) - dVar4) / fVar2;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x18);
  *(float *)(param_1 + 0x2c) =
       (float)((double)CONCAT44(0x43300000,(int)*(char *)(param_2 + 0x17) ^ 0x80000000) - dVar5) /
       fVar2;
  *(undefined2 *)(param_1 + 0x30) = *(undefined2 *)(param_2 + 0x20);
  *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(param_2 + 0x3c);
  cVar1 = *(char *)(param_2 + 0x16);
  *(float *)(param_1 + 0x38) = fVar3;
  *(undefined1 *)(param_1 + 0xdc) = 1;
  *(float *)(param_1 + 0x34) =
       (float)((double)CONCAT44(0x43300000,(int)cVar1 ^ 0x80000000) - dVar5) / fVar2;
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined1 *)(param_1 + 100) = 3;
  *(undefined1 *)(param_1 + 0x65) = 100;
  *(undefined1 *)(param_1 + 0x66) = *(undefined1 *)(param_2 + 0x3e);
  *(undefined1 *)(param_1 + 0x67) = *(undefined1 *)(param_2 + 0x3f);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 100);
  FUN_8031f650();
  uVar7 = *(uint *)(param_2 + 0x90);
  *(short *)(param_1 + 0xea) = (short)uVar7;
  if ((uVar7 & 0xffff) == 0) {
    iVar6 = *(int *)(*(int *)(param_3 + 0x20) + 0xc01c) * 0x343fd + 0x269ec3;
    *(int *)(*(int *)(param_3 + 0x20) + 0xc01c) = iVar6;
    *(short *)(param_1 + 0xea) = (short)((uint)iVar6 >> 0x10);
  }
  *(uint *)(param_1 + 0xec) = (uint)*(ushort *)(param_1 + 0xea);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x38);
  *(undefined1 *)(param_1 + 0x120) = 1;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  piVar8 = *(int **)(*(int *)(param_3 + 0x20) + 0xc);
  uVar9 = (**(code **)(*piVar8 + 8))(piVar8,*(uint *)(param_2 + 0xc) & 0xff);
  *(undefined4 *)(param_1 + 0xf0) = uVar9;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  return 1;
}



// ===== 80312378 FUN_80312378 =====

void FUN_80312378(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 1;
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  *(undefined2 *)(iVar1 + 200) = 0;
  *(undefined4 *)(iVar1 + 0xc4) = 0;
  *(undefined4 *)(iVar1 + 0xcc) = 0;
  *(undefined2 *)(iVar1 + 0xd4) = 0;
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined2 *)(iVar1 + 0xd8) = 0;
  FUN_803120b4(iVar1,param_3,iVar2);
  *(int *)(iVar1 + 0xbc) = iVar2;
  iVar2 = (**(code **)(*(int *)**(undefined4 **)(iVar2 + 0x20) + 0x38))();
  if ((iVar2 != 0) &&
     (iVar3 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x10))(iVar2,iVar1,param_3), iVar3 != 0)) {
    *(int *)(*(int *)(iVar1 + 0xbc) + 0x10) = *(int *)(*(int *)(iVar1 + 0xbc) + 0x10) + 1;
    FUN_802de7f4((int *)(iVar1 + 0xc0),iVar2);
    *(short *)(iVar1 + 0xd8) = *(short *)(iVar1 + 0xd8) + 1;
    *(undefined4 *)(iVar2 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    if ((*(uint *)(param_3 + 8) & 0x20) != 0) {
      *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 1;
    }
    if ((*(uint *)(param_3 + 8) & 0x40) != 0) {
      *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 2;
    }
    *(undefined1 *)(iVar2 + 0x88) = *(undefined1 *)(param_3 + 0x22);
    if ((*(uint *)(param_3 + 8) & 0x400) != 0) {
      *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 4;
    }
    *(undefined1 *)(iVar2 + 0x89) = param_4;
    piVar4 = *(int **)(*(int *)(iVar1 + 0xbc) + 0x9c);
    (**(code **)(*piVar4 + 8))(piVar4,*(int *)(iVar1 + 0xbc),iVar2);
  }
  FUN_80255a54();
  return;
}



// ===== 803124e8 FUN_803124e8 =====

void FUN_803124e8(undefined4 param_1,undefined4 param_2,short *param_3,int param_4,short param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float afStack_78 [12];
  float afStack_48 [3];
  float local_3c;
  float local_2c;
  float local_1c;
  
  uVar7 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  if (((*(uint *)((int)uVar7 + 8) & 0x40000000) != 0) &&
     (iVar4 = FUN_80310ac0(*(undefined4 *)(iVar3 + 0xbc),(int)uVar7,
                           (uint)*(byte *)((int)param_3 + 5),0), iVar4 != 0)) {
    *(short *)(iVar4 + 0xe8) = *(short *)(iVar4 + 0xe8) + param_5;
    *(int *)(iVar4 + 0xf4) = iVar3;
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
    *(undefined1 *)(iVar4 + 100) = 0;
    if ((*(uint *)(iVar3 + 0x20) & 0x80) != 0) {
      *(byte *)(iVar4 + 100) = *(byte *)(iVar4 + 100) | 1;
    }
    if ((*(uint *)(iVar3 + 0x20) & 0x100) != 0) {
      *(byte *)(iVar4 + 100) = *(byte *)(iVar4 + 100) | 2;
    }
    *(undefined1 *)(iVar4 + 0x65) = *(undefined1 *)(*(int *)(iVar3 + 0xb8) + 0x23);
    if ((*(uint *)(iVar3 + 0x20) & 0x800) != 0) {
      *(byte *)(iVar4 + 100) = *(byte *)(iVar4 + 100) | 4;
    }
    fVar1 = FLOAT_8057787c;
    fVar6 = *(float *)(iVar4 + 0x90);
    fVar5 = *(float *)(iVar4 + 0x94);
    fVar2 = *(float *)(iVar4 + 0x98);
    *(float *)(iVar4 + 0x90) = FLOAT_8057787c;
    *(float *)(iVar4 + 0x94) = fVar1;
    *(float *)(iVar4 + 0x98) = fVar1;
    FUN_80313cec();
    FUN_80233740(afStack_48);
    FUN_80320c10((double)*(float *)(iVar4 + 0xa8),(double)*(float *)(iVar4 + 0xac),
                 (double)*(float *)(iVar4 + 0xb0),afStack_48);
    FUN_80320d7c(afStack_48,afStack_48,(float *)(iVar4 + 0x9c));
    FUN_80313b9c(iVar4,afStack_78);
    FUN_8023386c(afStack_78,afStack_78);
    FUN_802337a0(afStack_48,afStack_78,afStack_48);
    if (param_4 != 0) {
      FUN_8031efa8(*(int *)(param_4 + 200),afStack_78);
      FUN_802337a0(afStack_48,afStack_78,afStack_48);
    }
    if (param_6 == (float *)0x0) {
      if (param_4 != 0) {
        FUN_802f0118(afStack_48,afStack_48,(float *)(param_4 + 0xac));
      }
    }
    else {
      FUN_802f0118(afStack_48,afStack_48,param_6);
    }
    FUN_80320c10((double)*(float *)(iVar4 + 0xa8),(double)*(float *)(iVar4 + 0xac),
                 (double)*(float *)(iVar4 + 0xb0),afStack_78);
    FUN_80320d7c(afStack_78,afStack_78,(float *)(iVar4 + 0x9c));
    FUN_8023386c(afStack_78,afStack_78);
    FUN_802337a0(afStack_48,afStack_78,afStack_48);
    *(float *)(iVar4 + 0x90) = fVar6 + local_3c;
    *(float *)(iVar4 + 0x94) = fVar5 + local_2c;
    *(float *)(iVar4 + 0x98) = fVar2 + local_1c;
    FUN_80313cec();
    if ((((*param_3 != 0) || (*(char *)(param_3 + 1) != '\0')) ||
        (*(char *)((int)param_3 + 3) != '\0')) ||
       ((*(char *)(param_3 + 2) != '\0' || ((*(byte *)((int)param_3 + 7) & 2) != 0)))) {
      *(int *)(iVar4 + 0xf8) = param_4;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
      *(short *)(iVar4 + 0xfc) = *param_3;
      *(undefined1 *)(iVar4 + 0xfe) = *(undefined1 *)(param_3 + 1);
      *(undefined1 *)(iVar4 + 0xff) = *(undefined1 *)((int)param_3 + 3);
      *(undefined1 *)(iVar4 + 0x100) = *(undefined1 *)(param_3 + 2);
      *(undefined1 *)(iVar4 + 0x101) = *(undefined1 *)((int)param_3 + 5);
      *(undefined1 *)(iVar4 + 0x102) = *(undefined1 *)(param_3 + 3);
      *(undefined1 *)(iVar4 + 0x103) = *(undefined1 *)((int)param_3 + 7);
      *(undefined1 *)(iVar4 + 0x104) = *(undefined1 *)(param_3 + 4);
      *(undefined1 *)(iVar4 + 0x105) = *(undefined1 *)((int)param_3 + 9);
    }
  }
  FUN_80255a54();
  return;
}



// ===== 803127c4 FUN_803127c4 =====

/* WARNING: Removing unreachable block (ram,0x80312974) */
/* WARNING: Removing unreachable block (ram,0x8031296c) */
/* WARNING: Removing unreachable block (ram,0x80312968) */
/* WARNING: Removing unreachable block (ram,0x80312960) */
/* WARNING: Removing unreachable block (ram,0x80312920) */
/* WARNING: Removing unreachable block (ram,0x80312914) */
/* WARNING: Removing unreachable block (ram,0x80312910) */
/* WARNING: Removing unreachable block (ram,0x8031290c) */
/* WARNING: Removing unreachable block (ram,0x80312904) */
/* WARNING: Removing unreachable block (ram,0x80312900) */

void FUN_803127c4(undefined4 param_1,undefined4 param_2,short *param_3,int param_4,short param_5,
                 float *param_6)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float afStack_2a0 [12];
  float afStack_270 [12];
  float afStack_240 [12];
  float afStack_210 [3];
  float local_204;
  float local_1f4;
  float local_1e4;
  float afStack_1e0 [3];
  float local_1d4;
  float local_1c4;
  float local_1b4;
  float afStack_1b0 [12];
  undefined1 auStack_180 [28];
  undefined *local_164;
  byte local_11c;
  char local_11b;
  float local_f0;
  float local_ec;
  float local_e8;
  float afStack_e4 [3];
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_c4;
  undefined4 auStack_c0 [3];
  undefined4 auStack_b4 [3];
  undefined2 local_a8;
  short local_98;
  int local_8c;
  int local_88;
  short local_84;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  
  uVar15 = FUN_802559fc();
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  iVar9 = (int)uVar15;
  if ((*(uint *)(iVar9 + 8) & 0x40000000) != 0) {
    local_164 = &DAT_8039d828;
    FUN_802de7dc(auStack_c0,0x14);
    FUN_802de7dc(auStack_b4,0x14);
    local_a8 = 0;
    FUN_803120b4((int)auStack_180,iVar9,*(int *)(iVar6 + 0xbc));
    local_98 = local_98 + param_5;
    local_c4 = *(undefined4 *)(iVar6 + 0xbc);
    local_11c = (*(uint *)(iVar6 + 0x20) & 0x1000) != 0;
    if ((*(uint *)(iVar6 + 0x20) & 0x2000) != 0) {
      local_11c = local_11c | 2;
    }
    local_11b = *(char *)(*(int *)(iVar6 + 0xb8) + 0x15);
    if (local_11b != '\0') {
      local_11b = 'd';
    }
    if ((*(uint *)(iVar6 + 0x20) & 0x800) != 0) {
      local_11c = local_11c | 4;
    }
    local_8c = iVar6;
    if (((*(byte *)((int)param_3 + 7) & 1) != 0) && (*param_3 != 0)) {
      FUN_8031efa8(*(int *)(param_4 + 200),afStack_1e0);
      local_1b4 = FLOAT_8057787c;
      local_1c4 = FLOAT_8057787c;
      local_1d4 = FLOAT_8057787c;
      local_2b0 = *(float *)(param_4 + 0xac) - *(float *)(param_4 + 0xb8);
      local_2ac = *(float *)(param_4 + 0xb0) - *(float *)(param_4 + 0xbc);
      local_2a8 = *(float *)(param_4 + 0xb4) - *(float *)(param_4 + 0xc0);
      FUN_8023411c(afStack_1e0,&local_2b0,&local_2b0);
      iVar7 = FUN_80320984(&local_2b0,&local_2b0);
      if (iVar7 != 0) {
        if (*param_3 < 0) {
          local_2b0 = local_2b0 * FLOAT_80577890;
          local_2ac = local_2ac * FLOAT_80577890;
          local_2a8 = local_2a8 * FLOAT_80577890;
        }
        FUN_80320130(afStack_1b0,&local_2b0);
        FUN_80320c10((double)local_d8,(double)local_d4,(double)local_d0,afStack_1e0);
        FUN_802337a0(afStack_1b0,afStack_1e0,afStack_1b0);
        FUN_80320350(afStack_1b0,&local_d8);
      }
    }
    fVar4 = local_e8;
    fVar3 = local_ec;
    fVar2 = local_f0;
    local_f0 = FLOAT_8057787c;
    local_ec = FLOAT_8057787c;
    local_e8 = FLOAT_8057787c;
    FUN_80313cec();
    FUN_80233740(afStack_210);
    FUN_80320c10((double)local_d8,(double)local_d4,(double)local_d0,afStack_210);
    FUN_80320d7c(afStack_210,afStack_210,afStack_e4);
    FUN_80313b9c((int)auStack_180,afStack_240);
    FUN_8023386c(afStack_240,afStack_240);
    FUN_802337a0(afStack_210,afStack_240,afStack_210);
    if (param_4 != 0) {
      FUN_8031efa8(*(int *)(param_4 + 200),afStack_240);
      FUN_802337a0(afStack_210,afStack_240,afStack_210);
    }
    if (param_6 == (float *)0x0) {
      if (param_4 != 0) {
        FUN_802f0118(afStack_210,afStack_210,(float *)(param_4 + 0xac));
      }
    }
    else {
      FUN_802f0118(afStack_210,afStack_210,param_6);
    }
    FUN_80320c10((double)local_d8,(double)local_d4,(double)local_d0,afStack_240);
    FUN_80320d7c(afStack_240,afStack_240,afStack_e4);
    FUN_8023386c(afStack_240,afStack_240);
    FUN_802337a0(afStack_210,afStack_240,afStack_210);
    local_f0 = fVar2 + local_204;
    local_ec = fVar3 + local_1f4;
    local_e8 = fVar4 + local_1e4;
    FUN_80313cec();
    FUN_8031343c();
    FUN_80313790((int)auStack_180);
    uVar8 = *(uint *)(iVar6 + 0x20);
    uVar14 = 0;
    if (((uVar8 & 0x1000) != 0) && ((*(uint *)(iVar9 + 8) & 0x20) != 0)) {
      uVar14 = 1;
    }
    uVar13 = 0;
    if (((uVar8 & 0x2000) != 0) && ((*(uint *)(iVar9 + 8) & 0x40) != 0)) {
      uVar13 = 1;
    }
    uVar12 = 1;
    if (((uVar8 & 0x800) == 0) && ((*(uint *)(iVar9 + 8) & 0x400) == 0)) {
      uVar12 = 0;
    }
    cVar5 = *(char *)(iVar9 + 0x22);
    cVar1 = *(char *)(*(int *)(iVar6 + 0xb8) + 0x15);
    iVar11 = (int)cVar5;
    iVar7 = (int)cVar1;
    if ((iVar7 == 0) || (iVar11 == 0)) {
      cVar5 = '\0';
    }
    else if (iVar7 != 100) {
      if (iVar11 == 100) {
        cVar5 = cVar1;
      }
      else {
        iVar7 = (iVar7 * iVar11) / 100 + (iVar7 * iVar11 >> 0x1f);
        cVar5 = (char)iVar7 - (char)(iVar7 >> 0x1f);
      }
    }
    cVar1 = *(char *)((int)param_3 + 5);
    for (iVar7 = FUN_802de9f0((undefined4 *)(iVar6 + 0xc0),0); iVar7 != 0;
        iVar7 = FUN_802de9f0((undefined4 *)(iVar6 + 0xc0),iVar7)) {
      if (((((*(int *)(iVar7 + 0x24) == iVar9) &&
            (uVar8 = *(uint *)(iVar7 + 0x28), (uVar8 & 1) == uVar14)) &&
           ((uVar8 >> 1 & 1) == uVar13)) &&
          ((*(char *)(iVar7 + 0x88) == cVar5 && ((uVar8 >> 2 & 1) == uVar12)))) &&
         (*(char *)(iVar7 + 0x89) == cVar1)) goto LAB_80312c58;
    }
    iVar7 = 0;
LAB_80312c58:
    if (iVar7 == 0) {
      iVar7 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(iVar6 + 0xbc) + 0x20) + 0x38))();
      if ((iVar7 == 0) ||
         (iVar9 = (**(code **)(*(int *)(iVar7 + 0x1c) + 0x10))(iVar7,iVar6,iVar9), iVar9 == 0))
      goto LAB_80312ee4;
      FUN_802de7f4((int *)(iVar6 + 0xc0),iVar7);
      *(short *)(iVar6 + 0xd8) = *(short *)(iVar6 + 0xd8) + 1;
      *(undefined4 *)(iVar7 + 0xc) = 1;
      *(undefined4 *)(iVar7 + 0x28) = 0;
      if (uVar14 != 0) {
        *(uint *)(iVar7 + 0x28) = *(uint *)(iVar7 + 0x28) | 1;
      }
      if (uVar13 != 0) {
        *(uint *)(iVar7 + 0x28) = *(uint *)(iVar7 + 0x28) | 2;
      }
      *(char *)(iVar7 + 0x88) = cVar5;
      if (uVar12 != 0) {
        *(uint *)(iVar7 + 0x28) = *(uint *)(iVar7 + 0x28) | 4;
      }
      *(undefined1 *)(iVar7 + 0x89) = *(undefined1 *)((int)param_3 + 5);
      piVar10 = *(int **)(*(int *)(iVar6 + 0xbc) + 0x9c);
      (**(code **)(*piVar10 + 8))(piVar10,*(int *)(iVar6 + 0xbc),iVar7);
    }
    if ((((*param_3 == 0) && (*(char *)(param_3 + 1) == '\0')) &&
        (*(char *)((int)param_3 + 3) == '\0')) &&
       ((*(char *)(param_3 + 2) == '\0' && ((*(byte *)((int)param_3 + 7) & 2) == 0)))) {
      local_88 = 0;
    }
    else {
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
      local_84 = *param_3;
      local_82 = *(undefined1 *)(param_3 + 1);
      local_81 = *(undefined1 *)((int)param_3 + 3);
      local_80 = *(undefined1 *)(param_3 + 2);
      local_7f = *(undefined1 *)((int)param_3 + 5);
      local_7e = *(undefined1 *)(param_3 + 3);
      local_7d = *(undefined1 *)((int)param_3 + 7);
      local_7c = *(undefined1 *)(param_3 + 4);
      local_7b = *(undefined1 *)((int)param_3 + 9);
      local_88 = param_4;
    }
    FUN_8031efa8(iVar7,afStack_2a0);
    FUN_8023386c(afStack_2a0,afStack_2a0);
    FUN_80313b9c((int)auStack_180,afStack_270);
    FUN_802337a0(afStack_2a0,afStack_270,afStack_270);
    FUN_80312ff8(auStack_180,iVar7,afStack_270);
    local_8c = 0;
    local_c4 = 0;
    if (local_88 != 0) {
      iVar9 = *(int *)(param_4 + 0x10) + -1;
      *(int *)(param_4 + 0x10) = iVar9;
      if ((iVar9 == 0) && (*(int *)(param_4 + 0xc) == 2)) {
        (**(code **)(*(int *)(param_4 + 0x1c) + 8))(param_4);
      }
      local_88 = 0;
    }
    if ((*(int *)(iVar6 + 0xc) != 1) && (*(int *)(iVar7 + 0xc) == 1)) {
      *(short *)(iVar6 + 0xd8) = *(short *)(iVar6 + 0xd8) + -1;
      (**(code **)(*(int *)(iVar7 + 0x1c) + 0xc))(iVar7);
      *(undefined4 *)(iVar7 + 0xc) = 2;
      if (*(int *)(iVar7 + 0x10) == 0) {
        (**(code **)(*(int *)(iVar7 + 0x1c) + 8))(iVar7);
      }
    }
  }
LAB_80312ee4:
  FUN_80255a48();
  return;
}



// ===== 80312efc FUN_80312efc =====

/* WARNING: Removing unreachable block (ram,0x80312fe0) */
/* WARNING: Removing unreachable block (ram,0x80312fd8) */
/* WARNING: Removing unreachable block (ram,0x80312fd0) */
/* WARNING: Removing unreachable block (ram,0x80312fc8) */
/* WARNING: Removing unreachable block (ram,0x80312fc0) */
/* WARNING: Removing unreachable block (ram,0x80312f2c) */
/* WARNING: Removing unreachable block (ram,0x80312f24) */
/* WARNING: Removing unreachable block (ram,0x80312f1c) */
/* WARNING: Removing unreachable block (ram,0x80312f14) */
/* WARNING: Removing unreachable block (ram,0x80312f0c) */

double FUN_80312efc(double param_1,double param_2,double param_3,double param_4,float *param_5,
                   float *param_6)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = (double)(float)(param_1 - param_2);
  dVar4 = FUN_802344c0(param_6,param_5);
  dVar3 = (double)FLOAT_8057787c;
  if (dVar3 < dVar4) {
    dVar3 = FUN_802eff54(dVar4);
    dVar3 = (double)(float)(dVar4 * dVar3);
  }
  fVar2 = (float)(dVar3 - param_2);
  fVar1 = (float)(dVar5 * param_4);
  if (fVar1 <= fVar2) {
    if (fVar2 <= (float)(dVar5 * param_3)) {
      dVar4 = (double)((float)(dVar5 * param_3) - fVar1);
      dVar3 = (double)FLOAT_8057787c;
      if (dVar3 != dVar4) {
        dVar3 = (double)(FLOAT_80577894 - (float)((double)(fVar2 - fVar1) / dVar4));
      }
    }
    else {
      dVar3 = (double)FLOAT_8057787c;
    }
  }
  else {
    dVar3 = (double)FLOAT_80577894;
  }
  return dVar3;
}



// ===== 80312ff8 FUN_80312ff8 =====

/* WARNING: Removing unreachable block (ram,0x8031341c) */
/* WARNING: Removing unreachable block (ram,0x80313008) */

void FUN_80312ff8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  float fVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  double dVar12;
  double dVar13;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar14;
  undefined2 local_c8 [2];
  float local_c4;
  undefined4 local_c0;
  int local_bc;
  float afStack_b8 [4];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar14 = FUN_802559ec();
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  uVar8 = (undefined4)uVar14;
  local_60 = 0x43300000;
  local_58 = 0x43300000;
  if (*(short *)(iVar5 + 0xe0) == 0) {
    uVar2 = *(ushort *)(iVar5 + 0x30);
    bVar11 = FLOAT_8057787c != *(float *)(iVar5 + 0x34);
    *(ushort *)(iVar5 + 0xe0) = uVar2;
    fVar3 = FLOAT_80577898;
    fVar1 = FLOAT_80577894;
    dVar12 = DOUBLE_80577880;
    if (bVar11) {
      dVar13 = (double)CONCAT44(0x43300000,(uint)uVar2) - DOUBLE_80577880;
      uVar9 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
      uStack_5c = uVar9 >> 0x10;
      *(uint *)(iVar5 + 0xec) = uVar9;
      uStack_54 = (uint)uVar2;
      dVar12 = FUN_80262598((double)(((float)dVar13 * *(float *)(iVar5 + 0x34) - fVar1) *
                                    ((float)((double)CONCAT44(0x43300000,uStack_5c) - dVar12) /
                                    fVar3)));
      local_50 = (longlong)(int)dVar12;
      *(short *)(iVar5 + 0xe0) = *(short *)(iVar5 + 0xe0) + (short)(int)dVar12;
    }
    fVar4 = FLOAT_8057789c;
    fVar3 = FLOAT_80577898;
    fVar1 = FLOAT_80577894;
    dVar12 = DOUBLE_80577880;
    if ((*(uint *)(iVar5 + 0x24) & 0x20000) == 0) {
      if (FLOAT_8057787c == *(float *)(iVar5 + 0x2c)) {
        fVar1 = *(float *)(iVar5 + 0x28);
      }
      else {
        uVar9 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
        uStack_54 = uVar9 >> 0x10;
        *(uint *)(iVar5 + 0xec) = uVar9;
        fVar1 = *(float *)(iVar5 + 0x28) +
                *(float *)(iVar5 + 0x28) * *(float *)(iVar5 + 0x2c) *
                (fVar4 * ((float)((double)CONCAT44(local_58,uStack_54) - dVar12) / fVar3) - fVar1);
      }
      dVar12 = (double)fVar1;
      if ((*(uint *)(iVar5 + 0x24) & 0x100) != 0) {
        iVar10 = *(int *)(*(int *)(iVar5 + 0xbc) + 0x20);
        pfVar6 = (float *)FUN_80313b9c(iVar5,(undefined4 *)0x0);
        FUN_8023411c(pfVar6,(float *)(iVar5 + 0x90),afStack_b8);
        dVar13 = FUN_80312efc((double)*(float *)(iVar10 + 0xc05c),
                              (double)*(float *)(iVar10 + 0xc060),(double)*(float *)(iVar5 + 0x44),
                              (double)*(float *)(iVar5 + 0x40),afStack_b8,(float *)(iVar10 + 0xc020)
                             );
        dVar12 = (double)(float)(dVar12 * (double)(*(float *)(iVar5 + 0x48) +
                                                  (float)((double)(FLOAT_80577894 -
                                                                  *(float *)(iVar5 + 0x48)) * dVar13
                                                         )));
      }
      fVar1 = (float)((double)*(float *)(iVar5 + 0x38) + dVar12);
      *(float *)(iVar5 + 0x38) = fVar1;
      if (((*(char *)(iVar5 + 0xdc) != '\0') && (FLOAT_8057787c != *(float *)(iVar5 + 0x28))) &&
         (fVar1 < FLOAT_80577894)) {
        *(float *)(iVar5 + 0x38) = FLOAT_80577894;
      }
    }
    else {
      uStack_5c = (uint)*(ushort *)(iVar5 + 0x32);
      *(float *)(iVar5 + 0x38) = (float)((double)CONCAT44(local_60,uStack_5c) - DOUBLE_80577880);
    }
    if (FLOAT_80577894 <= *(float *)(iVar5 + 0x38)) {
      FUN_8031f650();
      piVar7 = *(int **)(iVar5 + 0xf0);
      iVar10 = *(int *)(iVar5 + 0xb8);
      if (piVar7 != (int *)0x0) {
        if (*(int *)(*(int *)(iVar5 + 0xbc) + 0x44) == 0) {
          uStack_54 = (int)*(char *)(iVar10 + 0x14) ^ 0x80000000;
          local_50 = (longlong)(int)*(float *)(iVar5 + 0x38);
          (**(code **)(*piVar7 + 8))
                    ((double)((float)((double)(CONCAT44(local_58,(int)*(char *)(iVar10 + 0x14)) ^
                                              0x80000000) - DOUBLE_80577888) / FLOAT_80577878),
                     piVar7,iVar5,uVar8,(int)*(float *)(iVar5 + 0x38),*(undefined4 *)(iVar5 + 0x24),
                     iVar5 + 0x4c,*(undefined2 *)(iVar10 + 0x12),param_3);
        }
        else {
          local_90 = *param_3;
          local_bc = (int)*(float *)(iVar5 + 0x38);
          local_50 = (longlong)local_bc;
          local_8c = param_3[1];
          local_88 = param_3[2];
          local_84 = param_3[3];
          local_80 = param_3[4];
          local_7c = param_3[5];
          local_78 = param_3[6];
          local_c0 = *(undefined4 *)(iVar5 + 0x24);
          local_74 = param_3[7];
          local_70 = param_3[8];
          local_a8 = *(undefined4 *)(iVar5 + 0x4c);
          local_6c = param_3[9];
          local_68 = param_3[10];
          local_a4 = *(undefined4 *)(iVar5 + 0x50);
          local_64 = param_3[0xb];
          local_a0 = *(undefined4 *)(iVar5 + 0x54);
          local_9c = *(undefined4 *)(iVar5 + 0x58);
          local_98 = *(undefined4 *)(iVar5 + 0x5c);
          local_94 = *(undefined4 *)(iVar5 + 0x60);
          local_c8[0] = *(undefined2 *)(iVar10 + 0x12);
          uStack_5c = (int)*(char *)(iVar10 + 0x14) ^ 0x80000000;
          local_c4 = (float)((double)(CONCAT44(local_60,(int)*(char *)(iVar10 + 0x14)) ^ 0x80000000)
                            - DOUBLE_80577888) / FLOAT_80577878;
          (**(code **)(*(int *)(iVar5 + 0xbc) + 0x44))
                    (iVar5,uVar8,&local_bc,&local_c0,&local_a8,local_c8,&local_c4,&local_90);
          (**(code **)(**(int **)(iVar5 + 0xf0) + 8))
                    ((double)local_c4,*(int **)(iVar5 + 0xf0),iVar5,uVar8,local_bc,local_c0,
                     &local_a8,local_c8[0],&local_90);
        }
      }
      uVar9 = (uint)*(float *)(iVar5 + 0x38);
      local_50 = (longlong)(int)uVar9;
      uStack_5c = uVar9 ^ 0x80000000;
      *(float *)(iVar5 + 0x38) =
           *(float *)(iVar5 + 0x38) -
           (float)((double)(CONCAT44(local_60,uVar9) ^ 0x80000000) - DOUBLE_80577888);
    }
    if (*(char *)(iVar5 + 0xdc) != '\0') {
      *(undefined1 *)(iVar5 + 0xdc) = 0;
    }
  }
  else {
    *(short *)(iVar5 + 0xe0) = *(short *)(iVar5 + 0xe0) + -1;
  }
  FUN_80255a38();
  return;
}



// ===== 8031343c FUN_8031343c =====

void FUN_8031343c(void)

{
  int *piVar1;
  ushort *puVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  
  iVar5 = FUN_80255a08();
  if ((((*(uint *)(iVar5 + 0x20) & 0x200) == 0) && (*(int *)(iVar5 + 0xc) == 1)) &&
     (*(int *)(iVar5 + 0xb4) == 0)) {
    if (*(short *)(iVar5 + 0xde) == 0) {
      uVar7 = *(uint *)(iVar5 + 0x20) & 4;
      if (uVar7 == 0) {
        uVar11 = *(uint *)(iVar5 + 0xe4);
        if (*(ushort *)(iVar5 + 0x3c) <= uVar11) {
          FUN_80310bb4(*(int *)(iVar5 + 0xbc),iVar5);
          goto LAB_803135dc;
        }
      }
      else {
        uVar11 = *(uint *)(iVar5 + 0xe4);
        if (uVar11 == 0xffffffff) {
          FUN_80310bb4(*(int *)(iVar5 + 0xbc),iVar5);
          goto LAB_803135dc;
        }
      }
      if (uVar7 == 0) {
        uVar7 = (uint)*(ushort *)(iVar5 + 0x3c);
      }
      else {
        uVar7 = 0xffffffff;
      }
      bVar4 = false;
      if (uVar11 == 0) {
        uVar10 = 0;
      }
      else {
        piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 0xb8) + 4) + *(int *)(iVar5 + 0xb8) + 8);
        puVar2 = (ushort *)((int)piVar1 + *piVar1 + 4);
        uVar10 = puVar2[(uint)*puVar2 * 4 + 3];
      }
      while( true ) {
        iVar8 = *(int *)(iVar5 + 0xb8);
        iVar9 = *(int *)(iVar8 + 4) + 8;
        puVar2 = (ushort *)(*(int *)(iVar8 + iVar9) + iVar8 + iVar9 + 4);
        if (puVar2[(uint)*puVar2 * 4 + 2] <= uVar10) break;
        iVar8 = *(int *)(iVar8 + iVar9) + iVar8 + iVar9;
        pcVar6 = *(char **)((uint)*(ushort *)(iVar8 + 4) * 8 + iVar8 + (uint)uVar10 * 4 + 0xc);
        if ((((pcVar6[4] & 8U) == 0) && ((byte)(*pcVar6 + 0x55U) < 2)) &&
           (bVar3 = pcVar6[1],
           FUN_80315218(pcVar6,iVar5 + (uint)bVar3 + 0x20,uVar11,(uint)*(ushort *)(iVar5 + 0xea),
                        uVar7), 0x6f < bVar3)) {
          bVar4 = true;
        }
        uVar10 = uVar10 + 1;
      }
      if (bVar4) {
        FUN_80313cec();
      }
    }
  }
LAB_803135dc:
  FUN_80255a54();
  return;
}



// ===== 803135f4 FUN_803135f4 =====

void FUN_803135f4(int param_1)

{
  uint uVar1;
  uint uVar2;
  int local_1018 [1027];
  
  if ((*(uint *)(param_1 + 0x20) & 0x200) == 0) {
    uVar1 = FUN_803200ac((undefined4 *)(param_1 + 0xc0),(int)local_1018,
                         (uint)*(ushort *)(param_1 + 200));
    for (uVar2 = 0; (uVar2 & 0xffff) < (uVar1 & 0xffff); uVar2 = uVar2 + 1) {
      (**(code **)(*(int *)(local_1018[uVar2 & 0xffff] + 0x1c) + 0x18))();
    }
  }
  return;
}



// ===== 8031367c FUN_8031367c =====

void FUN_8031367c(int param_1)

{
  int iVar1;
  float afStack_68 [12];
  float afStack_38 [12];
  
  if (((*(uint *)(param_1 + 0x20) & 0x200) == 0) && (*(int *)(param_1 + 0xb4) == 0)) {
    *(undefined4 *)(param_1 + 0xb4) = 1;
    if (*(short *)(param_1 + 0xe8) != 0) {
      *(uint *)(*(int *)(param_1 + 0xbc) + 0x50) =
           *(uint *)(*(int *)(param_1 + 0xbc) + 0x50) | 0x10000;
    }
    if (*(int *)(param_1 + 0xc) == 1) {
      iVar1 = FUN_802de9f0((undefined4 *)(param_1 + 0xc0),0);
      FUN_8031efa8(iVar1,afStack_68);
      FUN_8023386c(afStack_68,afStack_68);
      FUN_80313b9c(param_1,afStack_38);
      FUN_802337a0(afStack_68,afStack_38,afStack_38);
      if (*(short *)(param_1 + 0xde) == 0) {
        FUN_80312ff8(param_1,iVar1,afStack_38);
        *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
      }
      else {
        *(short *)(param_1 + 0xde) = *(short *)(param_1 + 0xde) + -1;
      }
    }
    else if (*(short *)(param_1 + 0xde) == 0) {
      *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
    }
    else {
      *(short *)(param_1 + 0xde) = *(short *)(param_1 + 0xde) + -1;
    }
  }
  return;
}



// ===== 80313790 FUN_80313790 =====

void FUN_80313790(int param_1)

{
  float fVar1;
  double dVar2;
  float afStack_d8 [12];
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float afStack_48 [14];
  
  fVar1 = FLOAT_8057787c;
  if ((*(int *)(param_1 + 0xc) == 1) || (*(int *)(param_1 + 0xc) == 2)) {
    if (((*(uint *)(param_1 + 0x24) & 0x10000) != 0) || ((*(uint *)(param_1 + 0x24) & 0x8000) != 0))
    {
      *(undefined1 *)(param_1 + 0x120) = 1;
      *(float *)(param_1 + 0xb0) = fVar1;
      *(float *)(param_1 + 0xac) = fVar1;
      *(float *)(param_1 + 0xa8) = fVar1;
      FUN_80313b9c(param_1,afStack_48);
      FUN_802337a0((float *)(*(int *)(*(int *)(param_1 + 0xbc) + 0x20) + 0xc02c),afStack_48,
                   &local_78);
      local_a8 = local_78;
      local_a4 = (float)local_74;
      local_a0 = (float)local_70;
      local_9c = local_6c;
      local_98 = (float)local_68;
      local_94 = (float)local_64;
      local_90 = (float)local_60;
      local_8c = local_5c;
      local_88 = (float)local_58;
      local_84 = (float)local_54;
      local_80 = (float)local_50;
      local_7c = local_4c;
      dVar2 = FUN_80320f2c((int)&local_a8,0);
      local_a8 = (float)dVar2;
      local_88 = FLOAT_8057787c;
      local_98 = FLOAT_8057787c;
      dVar2 = FUN_80320f2c((int)&local_a8,1);
      local_94 = (float)dVar2;
      local_84 = FLOAT_8057787c;
      local_a4 = FLOAT_8057787c;
      dVar2 = FUN_80320f2c((int)&local_a8,2);
      local_80 = (float)dVar2;
      local_90 = FLOAT_8057787c;
      local_a0 = FLOAT_8057787c;
      if ((*(uint *)(param_1 + 0x24) & 0x8000) != 0) {
        FUN_80320c10((double)FLOAT_805778a0,(double)FLOAT_8057787c,(double)FLOAT_8057787c,afStack_d8
                    );
        FUN_802337a0(&local_a8,afStack_d8,&local_a8);
      }
      FUN_8023386c(&local_78,&local_78);
      FUN_802337a0(&local_78,&local_a8,&local_78);
      FUN_80320e84(&local_78,&local_78,(float *)(param_1 + 0xa8));
      FUN_80320dfc(&local_78,(float *)(param_1 + 0x9c),&local_78);
      FUN_80320350(&local_78,(float *)(param_1 + 0xa8));
      FUN_80313cec();
    }
  }
  return;
}



// ===== 80313968 FUN_80313968 =====

/* WARNING: Removing unreachable block (ram,0x80313b78) */
/* WARNING: Removing unreachable block (ram,0x80313b70) */
/* WARNING: Removing unreachable block (ram,0x80313b6c) */
/* WARNING: Removing unreachable block (ram,0x80313b5c) */
/* WARNING: Removing unreachable block (ram,0x80313abc) */
/* WARNING: Removing unreachable block (ram,0x80313ab4) */
/* WARNING: Removing unreachable block (ram,0x80313ab0) */
/* WARNING: Removing unreachable block (ram,0x80313aa0) */

void FUN_80313968(undefined4 param_1,undefined4 param_2,int param_3,int param_4,char param_5,
                 int param_6)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  float local_88;
  float fStack_84;
  float local_80;
  float afStack_7c [3];
  float local_70;
  float fStack_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float local_5c;
  float afStack_58 [12];
  undefined4 local_28;
  uint uStack_24;
  
  uVar5 = FUN_80255a08();
  pfVar3 = (float *)((ulonglong)uVar5 >> 0x20);
  pfVar4 = (float *)uVar5;
  if (((param_3 == 0) || (param_4 == 0)) || (param_5 != 'd')) {
    if (((param_3 == 0) && (param_4 == 0)) && (param_5 == '\0')) {
      FUN_80233740(pfVar3);
    }
    else {
      FUN_80233740(pfVar3);
      FUN_803204bc((int)pfVar4,&local_64);
      uVar2 = (uint)param_5;
      if (uVar2 == 100) {
        FUN_802f0118(pfVar3,pfVar3,&local_64);
      }
      else if (uVar2 != 0) {
        uStack_24 = uVar2 ^ 0x80000000;
        local_28 = 0x43300000;
        local_68 = (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80577888) /
                   FLOAT_80577878;
        local_70 = local_64 * local_68;
        fStack_6c = fStack_60 * local_68;
        local_68 = local_5c * local_68;
        FUN_802f0118(pfVar3,pfVar3,&local_70);
      }
      if ((param_4 != 0) || (param_3 != 0)) {
        if ((param_6 != 0) && (param_5 != 'd')) {
          FUN_802f0118(pfVar3,pfVar3,&local_64);
        }
        if (param_4 != 0) {
          FUN_8032023c(pfVar4,afStack_58);
          FUN_802337a0(pfVar3,afStack_58,pfVar3);
        }
        if (param_3 != 0) {
          FUN_803204d8(pfVar4,afStack_7c);
          FUN_80320d7c(pfVar3,pfVar3,afStack_7c);
        }
        if ((param_6 != 0) && (param_5 != 'd')) {
          local_88 = local_64 * FLOAT_80577890;
          fStack_84 = fStack_60 * FLOAT_80577890;
          local_80 = local_5c * FLOAT_80577890;
          FUN_802f0118(pfVar3,pfVar3,&local_88);
        }
      }
    }
  }
  else {
    fVar1 = pfVar4[1];
    *pfVar3 = *pfVar4;
    pfVar3[1] = fVar1;
    fVar1 = pfVar4[3];
    pfVar3[2] = pfVar4[2];
    pfVar3[3] = fVar1;
    fVar1 = pfVar4[5];
    pfVar3[4] = pfVar4[4];
    pfVar3[5] = fVar1;
    fVar1 = pfVar4[7];
    pfVar3[6] = pfVar4[6];
    pfVar3[7] = fVar1;
    fVar1 = pfVar4[9];
    pfVar3[8] = pfVar4[8];
    pfVar3[9] = fVar1;
    fVar1 = pfVar4[0xb];
    pfVar3[10] = pfVar4[10];
    pfVar3[0xb] = fVar1;
  }
  FUN_80255a54();
  return;
}



// ===== 80313b9c FUN_80313b9c =====

undefined4 * FUN_80313b9c(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 auStack_68 [12];
  float afStack_38 [12];
  
  if (*(char *)(param_1 + 0x120) != '\0') {
    if (*(int *)(param_1 + 0xf4) == 0) {
      FUN_8023376c((float *)(*(int *)(param_1 + 0xbc) + 0x54),(float *)(param_1 + 0x124));
    }
    else {
      FUN_80313b9c(*(int *)(param_1 + 0xf4),auStack_68);
      bVar1 = *(byte *)(param_1 + 100);
      FUN_80313968(param_1 + 0x124,auStack_68,bVar1 & 1,bVar1 >> 1 & 1,*(char *)(param_1 + 0x65),
                   bVar1 >> 2 & 1);
    }
    FUN_802f0118((float *)(param_1 + 0x124),(float *)(param_1 + 0x124),(float *)(param_1 + 0x90));
    FUN_80320c10((double)*(float *)(param_1 + 0xa8),(double)*(float *)(param_1 + 0xac),
                 (double)*(float *)(param_1 + 0xb0),afStack_38);
    FUN_802337a0((float *)(param_1 + 0x124),afStack_38,(float *)(param_1 + 0x124));
    FUN_80320d7c((float *)(param_1 + 0x124),(float *)(param_1 + 0x124),(float *)(param_1 + 0x9c));
    *(undefined1 *)(param_1 + 0x120) = 0;
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)(param_1 + 0x124);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x128);
    *param_2 = *(undefined4 *)(param_1 + 0x124);
    param_2[1] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x130);
    param_2[2] = *(undefined4 *)(param_1 + 300);
    param_2[3] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x138);
    param_2[4] = *(undefined4 *)(param_1 + 0x134);
    param_2[5] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x140);
    param_2[6] = *(undefined4 *)(param_1 + 0x13c);
    param_2[7] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x148);
    param_2[8] = *(undefined4 *)(param_1 + 0x144);
    param_2[9] = uVar2;
    uVar2 = *(undefined4 *)(param_1 + 0x150);
    param_2[10] = *(undefined4 *)(param_1 + 0x14c);
    param_2[0xb] = uVar2;
  }
  return param_2;
}



// ===== 80313cec FUN_80313cec =====

void FUN_80313cec(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_80255a0c();
  *(undefined1 *)(iVar1 + 0x120) = 1;
  iVar2 = 0;
  while (iVar2 = FUN_802de9f0((undefined4 *)(iVar1 + 0xc0),iVar2), iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x8a) = 1;
    if (DAT_80571e08 == (*(uint *)(iVar2 + 8) & 0xffff)) {
      DAT_80571e08 = 0xffffffff;
    }
  }
  if (*(int *)(iVar1 + 0xbc) != 0) {
    iVar2 = 0;
    while (iVar2 = FUN_802de9f0((undefined4 *)(*(int *)(iVar1 + 0xbc) + 0x24),iVar2), iVar2 != 0) {
      if (*(char *)(iVar2 + 0x120) == '\0') {
        for (iVar4 = *(int *)(iVar2 + 0xf4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xf4)) {
          if (iVar4 == iVar1) {
            *(undefined1 *)(iVar2 + 0x120) = 1;
            iVar3 = 0;
            while (iVar3 = FUN_802de9f0((undefined4 *)(iVar2 + 0xc0),iVar3), iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0x8a) = 1;
              if (DAT_80571e08 == (*(uint *)(iVar3 + 8) & 0xffff)) {
                DAT_80571e08 = 0xffffffff;
              }
            }
          }
        }
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80313dfc FUN_80313dfc =====

void FUN_80313dfc(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_80313e44(param_1,param_2[1],param_2[2],(uint)*(byte *)(param_2 + 3),0);
  *param_2 = *param_2 + iVar1;
  return;
}



// ===== 80313e44 FUN_80313e44 =====

void FUN_80313e44(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  uVar4 = FUN_80255a00();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  iVar2 = FUN_802de9f0((undefined4 *)(iVar1 + 0xc0),0);
  while (iVar2 != 0) {
    iVar3 = FUN_802de9f0((undefined4 *)(iVar1 + 0xc0),iVar2);
    if ((param_4 != 0) || (*(int *)(iVar2 + 0xc) == 1)) {
      (*(code *)uVar4)(iVar2,param_3);
    }
    iVar2 = iVar3;
  }
  if (param_5 != 0) {
    local_38 = 0;
    local_2c = (undefined1)param_4;
    local_34 = (code *)uVar4;
    local_30 = param_3;
    FUN_80311290(*(undefined4 *)(iVar1 + 0xbc),FUN_80313dfc,&local_38,1,iVar1);
  }
  FUN_80255a4c();
  return;
}



// ===== 80313f28 FUN_80313f28 =====

/* WARNING: Removing unreachable block (ram,0x803151f8) */
/* WARNING: Removing unreachable block (ram,0x80314988) */
/* WARNING: Removing unreachable block (ram,0x80314c74) */
/* WARNING: Removing unreachable block (ram,0x80313f38) */
/* WARNING: Removing unreachable block (ram,0x8031505c) */
/* WARNING: Removing unreachable block (ram,0x803146c4) */

void FUN_80313f28(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  float fVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  byte *pbVar21;
  byte bVar22;
  uint uVar23;
  byte bVar24;
  int iVar25;
  ushort *puVar26;
  ushort *puVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  byte *pbVar32;
  bool bVar33;
  double dVar34;
  undefined8 uVar35;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  
  uVar35 = FUN_802559e0();
  pcVar12 = (char *)((ulonglong)uVar35 >> 0x20);
  pbVar32 = (byte *)uVar35;
  if (*pcVar12 == -0x55) {
    FUN_8031878c(pcVar12,pbVar32,param_3,param_5);
    goto LAB_803151f8;
  }
  uVar30 = (uint)(byte)pcVar12[3];
  uVar23 = (uint)(byte)(&DAT_8039d850)[uVar30];
  uVar29 = (uint)(byte)(&DAT_8039d950)[uVar30];
  if (uVar23 == 0) goto LAB_803151f8;
  uVar14 = (uint)*(ushort *)(pcVar12 + 8);
  iVar18 = *(int *)(pcVar12 + 0xc);
  puVar27 = (ushort *)(pcVar12 + 0x20);
  uVar28 = uVar23 + 0xd & 0xfffffffe;
  puVar26 = (ushort *)((int)puVar27 + *(int *)(pcVar12 + 0x10) + iVar18);
  iVar31 = uVar23 * 2;
  uVar23 = 0;
  if (uVar14 < 2) {
    uVar14 = 0;
    uVar23 = param_3;
    fVar1 = FLOAT_805778a8;
  }
  else {
    bVar22 = pcVar12[4];
    if (((bVar22 & 0x20) == 0) && ((byte)pcVar12[5] < 2)) {
      if ((bVar22 & 0x80) == 0) {
        uVar15 = param_3;
        if (uVar14 - 1 <= param_3) {
          uVar15 = uVar14 - 1;
        }
        uVar14 = uVar15 & 0xffff;
        fVar1 = (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0);
      }
      else {
        if (param_5 == 1) {
          fVar1 = (float)((double)CONCAT44(0x43300000,uVar14 - 1 ^ 0x80000000) - DOUBLE_805778b8);
        }
        else {
          uVar14 = uVar14 - 1 ^ 0x80000000;
          fVar1 = (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                  ((float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b8) /
                  (float)((double)CONCAT44(0x43300000,param_5 + -1) - DOUBLE_805778b0));
          if ((float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b8) < fVar1) {
            fVar1 = (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b8);
          }
        }
        uVar14 = (uint)fVar1;
      }
    }
    else if ((bVar22 & 0x80) == 0) {
      uVar14 = uVar14 - 1;
      uVar23 = param_3 / uVar14;
      if ((bVar22 & 0x40) == 0) {
        if (((bVar22 & 0x20) == 0) && ((byte)pcVar12[5] <= uVar23)) {
          uVar14 = uVar14 & 0xffff;
          uVar23 = (byte)pcVar12[5] - 1 & 0xff;
        }
        else {
          uVar14 = param_3 - uVar23 * uVar14 & 0xffff;
        }
      }
      else {
        if ((bVar22 & 0x20) == 0) {
          bVar22 = pcVar12[5];
          if (bVar22 <= uVar23) {
            uVar15 = countLeadingZeros(bVar22 & 1);
            uVar23 = bVar22 - 1 & 0xff;
            uVar14 = uVar14 & 0xffff & ~-(uVar15 >> 5 & 1);
            goto LAB_80314170;
          }
        }
        if ((uVar23 & 1) == 0) {
          uVar14 = param_3 - uVar23 * uVar14 & 0xffff;
        }
        else {
          uVar14 = uVar14 * (uVar23 + 1) - param_3 & 0xffff;
        }
      }
LAB_80314170:
      fVar1 = (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0);
    }
    else if (param_3 < param_5 - 1U) {
      uVar14 = uVar14 - 1;
      dVar34 = (double)((float)((double)CONCAT44(0x43300000,(uint)(byte)pcVar12[5]) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar14 ^ 0x80000000) - DOUBLE_805778b8)
                       / (float)((double)CONCAT44(0x43300000,param_5 - 1U) - DOUBLE_805778b0)));
      uVar23 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                            DOUBLE_805778b0) * dVar34) /
                                    (float)((double)CONCAT44(0x43300000,uVar14 ^ 0x80000000) -
                                           DOUBLE_805778b8)));
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                     dVar34) -
              (float)((double)CONCAT44(0x43300000,uVar23 * uVar14) - DOUBLE_805778b0);
      if (((bVar22 & 0x40) != 0) && ((uVar23 & 1) != 0)) {
        fVar1 = (float)((double)(CONCAT44(0x43300000,uVar14) ^ 0x80000000) - DOUBLE_805778b8) -
                fVar1;
      }
      uVar14 = (uint)fVar1;
    }
    else {
      if (((bVar22 & 0x40) == 0) || ((pcVar12[5] & 1U) != 0)) {
        uVar14 = uVar14 - 1 & 0xffff;
      }
      else {
        uVar14 = 0;
      }
      uVar23 = (byte)pcVar12[5] - 1 & 0xff;
      fVar1 = (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0);
    }
  }
  uVar15 = uVar14 & 0xffff;
  iVar25 = *puVar27 - 1;
  iVar19 = 0;
  iVar17 = iVar25 / 2;
  bVar33 = ABS((float)((double)(CONCAT44(0x43300000,uVar14) & 0xffffffff0000ffff ^ 0x80000000) -
                      DOUBLE_805778b8) - fVar1) < FLOAT_805778c4;
  uVar14 = (uint)*(ushort *)(pcVar12 + 0x24);
  if (uVar15 < uVar14) {
    bVar33 = true;
    iVar17 = 0;
  }
  else if (uVar15 == uVar14) {
    iVar17 = 0;
    if (iVar25 == 0) {
      bVar33 = true;
    }
    else if (!bVar33) {
      param_3 = (uint)*(ushort *)(pcVar12 + uVar28 + 0x24);
    }
  }
  else {
    param_3 = (uint)*(ushort *)(pcVar12 + iVar25 * uVar28 + 0x24);
    if (uVar15 < param_3) {
      uVar2 = *(ushort *)(pcVar12 + iVar17 * uVar28 + 0x24);
      while (uVar13 = (uint)uVar2, iVar19 < iVar17) {
        if (uVar15 == uVar13) {
          if (!bVar33) {
            param_3 = (uint)*(ushort *)(pcVar12 + (iVar17 + 1) * uVar28 + 0x24);
            uVar14 = uVar13;
          }
          goto LAB_803143d0;
        }
        if (uVar13 < uVar15) {
          iVar19 = iVar17;
          uVar14 = uVar13;
        }
        else {
          param_3 = uVar13;
          iVar25 = iVar17;
        }
        iVar17 = (iVar19 + iVar25) / 2;
        uVar2 = *(ushort *)(pcVar12 + iVar17 * uVar28 + 0x24);
      }
      bVar33 = false;
      iVar17 = iVar19;
    }
    else {
      bVar33 = true;
      iVar17 = iVar25;
    }
  }
LAB_803143d0:
  if (bVar33) {
    puVar16 = (ushort *)(pcVar12 + iVar17 * uVar28 + 0x30);
    if (pcVar12[iVar17 * uVar28 + 0x26] == 0) {
      for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
        if ((uVar30 & uVar23) != 0) {
          bVar22 = *(byte *)puVar16;
          puVar16 = (ushort *)((int)puVar16 + 1);
          *pbVar32 = bVar22;
        }
        pbVar32 = pbVar32 + 1;
      }
    }
    else {
      iVar19 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar12 + 6) * 0x30a74193 +
               uVar23 * 0x7b929 + (uint)*puVar16 * 0x371097e7 + 0x4bf53;
      local_78._2_1_ = (byte)((uint)iVar19 >> 8);
      local_78._3_1_ = (byte)iVar19;
      local_78._1_1_ = (byte)((uint)iVar19 >> 0x10);
      local_78._2_1_ = local_78._2_1_ ^ (byte)local_78;
      local_78._0_1_ = (byte)((uint)iVar19 >> 0x18);
      local_78._1_1_ = local_78._1_1_ ^ local_78._2_1_;
      local_78 = CONCAT13(local_78._0_1_ ^ local_78._1_1_,CONCAT12(local_78._1_1_,local_78._2_2_));
      if ((pcVar12[iVar17 * uVar28 + 0x26] & 2U) == 0) {
        puVar27 = (ushort *)((int)puVar27 + (uint)*puVar16 * iVar31 + iVar18);
      }
      else {
        puVar27 = (ushort *)
                  ((int)puVar26 +
                  iVar31 * ((local_78 >> 0x10) -
                           ((local_78 >> 0x10) / (uint)*puVar26) * (uint)*puVar26));
        local_78 = local_78 * 0x343fd + 0x269ec3;
      }
      puVar27 = puVar27 + 2;
      for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
        if ((uVar30 & uVar23) != 0) {
          bVar22 = *(byte *)puVar27;
          uVar14 = (uint)(byte)*puVar27 * (int)(short)(local_78 >> 0x10);
          puVar27 = puVar27 + 1;
          iVar18 = (uint)bVar22 +
                   ((int)uVar14 >> 0xf) + (uint)((int)uVar14 < 0 && (uVar14 & 0x7fff) != 0);
          if (iVar18 < 0) {
            iVar18 = 0;
          }
          if (0xff < iVar18) {
            iVar18 = 0xff;
          }
          *pbVar32 = (byte)iVar18;
        }
        if ((pcVar12[4] & 4U) == 0) {
          local_78 = local_78 * 0x343fd + 0x269ec3;
        }
        pbVar32 = pbVar32 + 1;
      }
    }
  }
  else {
    bVar22 = pcVar12[4];
    uVar15 = uVar23;
    if (((bVar22 & 0x40) != 0) && (((bVar22 & 0x20) != 0 || (1 < (byte)pcVar12[5])))) {
      if (((uVar23 & 1) == 0) &&
         (((int)(*puVar27 - 1) <= iVar17 + 1 &&
          (((bVar22 & 0x20) != 0 || (uVar23 < (byte)pcVar12[5] - 1)))))) {
        uVar15 = uVar23 + 1;
      }
      if ((((uVar23 & 1) != 0) && (iVar17 == 0)) && (uVar23 != 0)) {
        uVar23 = uVar23 + 1;
      }
    }
    uVar13 = FUN_802558e4((double)(FLOAT_805778c8 *
                                  (fVar1 - (float)((double)CONCAT44(0x43300000,uVar14) -
                                                  DOUBLE_805778b0))));
    fVar11 = FLOAT_805778dc;
    fVar10 = FLOAT_805778d8;
    fVar9 = FLOAT_805778d0;
    fVar8 = FLOAT_805778cc;
    fVar7 = FLOAT_805778c8;
    dVar6 = DOUBLE_805778b8;
    dVar34 = DOUBLE_805778b0;
    fVar1 = FLOAT_805778a8;
    uVar13 = uVar13 / ((param_3 & 0xffff) - uVar14);
    iVar19 = iVar17 * uVar28;
    iVar25 = (iVar17 + 1) * uVar28;
    bVar22 = pcVar12[iVar19 + 0x26];
    puVar16 = (ushort *)(pcVar12 + iVar19 + 0x30);
    pbVar21 = (byte *)(pcVar12 + iVar19 + 0x28);
    iVar19 = -(uint)bVar22;
    bVar24 = pcVar12[iVar25 + 0x26];
    puVar20 = (ushort *)(pcVar12 + iVar25 + 0x30);
    iVar25 = -(uint)bVar24;
    if ((iVar19 < 0) || (iVar25 < 0)) {
      if ((iVar19 < 0) && (-1 < iVar25)) {
        iVar19 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar12 + 6) * 0x30a74193 +
                 uVar23 * 0x7b929 + (uint)*puVar16 * 0x371097e7 + 0x4bf53;
        local_7c._2_1_ = (byte)((uint)iVar19 >> 8);
        local_7c._3_1_ = (byte)iVar19;
        local_7c._1_1_ = (byte)((uint)iVar19 >> 0x10);
        local_7c._2_1_ = local_7c._2_1_ ^ (byte)local_7c;
        local_7c._0_1_ = (byte)((uint)iVar19 >> 0x18);
        local_7c._1_1_ = local_7c._1_1_ ^ local_7c._2_1_;
        local_7c = CONCAT13(local_7c._0_1_ ^ local_7c._1_1_,CONCAT12(local_7c._1_1_,local_7c._2_2_))
        ;
        if ((bVar22 & 2) == 0) {
          puVar27 = (ushort *)((int)puVar27 + (uint)*puVar16 * iVar31 + iVar18);
        }
        else {
          puVar27 = (ushort *)
                    ((int)puVar26 +
                    iVar31 * ((local_7c >> 0x10) -
                             ((local_7c >> 0x10) / (uint)*puVar26) * (uint)*puVar26));
          local_7c = local_7c * 0x343fd + 0x269ec3;
        }
        puVar27 = puVar27 + 2;
        for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
          if ((uVar30 & uVar23) != 0) {
            bVar22 = *(byte *)puVar27;
            uVar14 = (uint)(byte)*puVar27 * (int)(short)(local_7c >> 0x10);
            puVar27 = puVar27 + 1;
            uVar14 = (uint)bVar22 +
                     ((int)uVar14 >> 0xf) + (uint)((int)uVar14 < 0 && (uVar14 & 0x7fff) != 0);
            if ((int)uVar14 < 0) {
              uVar14 = 0;
            }
            if (0xff < (int)uVar14) {
              uVar14 = 0xff;
            }
            bVar22 = *pbVar21;
            uVar28 = (uint)*(byte *)puVar20;
            if ((bVar22 & 3) == 1) {
              fVar3 = (float)((double)CONCAT44(0x43300000,uVar13) - dVar34) / fVar7;
              if (bVar22 == 1) {
                bVar24 = (byte)(int)((float)((double)(CONCAT44(0x43300000,uVar14) &
                                                     0xffffffff000000ff) - dVar34) +
                                    fVar3 * fVar3 * (fVar8 - fVar9 * fVar3) *
                                                    (float)((double)(CONCAT44(0x43300000,
                                                                              uVar28 - (uVar14 & 
                                                  0xff)) ^ 0x80000000) - dVar6));
              }
              else {
                if ((bVar22 >> 2 & 1) == 0) {
                  fVar5 = FLOAT_805778a8;
                }
                else {
                  fVar5 = FLOAT_805778d4;
                }
                if ((bVar22 >> 3 & 1) == 0) {
                  fVar4 = FLOAT_805778a8;
                }
                else {
                  fVar4 = FLOAT_805778d4;
                }
                fVar3 = (float)((double)(CONCAT44(0x43300000,uVar14) & 0xffffffff000000ff) - dVar34)
                        + fVar3 * (float)((double)(CONCAT44(0x43300000,uVar28 - (uVar14 & 0xff)) ^
                                                  0x80000000) - dVar6) *
                          (fVar4 + fVar3 * fVar3 * ((fVar4 + fVar5) - fVar9) +
                                   fVar3 * (fVar8 + (fVar10 * fVar4 - fVar5)));
                if (fVar1 <= fVar3) {
                  if (fVar3 <= fVar11) {
                    bVar24 = (byte)(int)fVar3;
                  }
                  else {
                    bVar24 = 0xff;
                  }
                }
                else {
                  bVar24 = 0;
                }
              }
            }
            else {
              bVar24 = (byte)uVar14;
              if ((bVar22 & 3) == 0) {
                bVar24 = bVar24 + (char)(uVar13 * (uVar28 - (uVar14 & 0xff)) >> 0x10);
              }
              else if (2 < (bVar22 & 3)) {
                bVar24 = 0;
              }
            }
            *pbVar32 = bVar24;
            puVar20 = (ushort *)((int)puVar20 + 1);
          }
          if ((pcVar12[4] & 4U) == 0) {
            local_7c = local_7c * 0x343fd + 0x269ec3;
          }
          pbVar21 = pbVar21 + 1;
          pbVar32 = pbVar32 + 1;
        }
      }
      else if ((iVar19 < 0) || (-1 < iVar25)) {
        iVar19 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar12 + 6) * 0x30a74193;
        iVar25 = uVar23 * 0x7b929 + iVar19 + (uint)*puVar16 * 0x371097e7 + 0x4bf53;
        local_84._2_1_ = (byte)((uint)iVar25 >> 8);
        local_84._3_1_ = (byte)iVar25;
        local_84._1_1_ = (byte)((uint)iVar25 >> 0x10);
        local_84._2_1_ = local_84._2_1_ ^ (byte)local_84;
        local_84._0_1_ = (byte)((uint)iVar25 >> 0x18);
        local_84._1_1_ = local_84._1_1_ ^ local_84._2_1_;
        local_84 = CONCAT13(local_84._0_1_ ^ local_84._1_1_,CONCAT12(local_84._1_1_,local_84._2_2_))
        ;
        if ((bVar22 & 2) == 0) {
          puVar16 = (ushort *)((int)puVar27 + (uint)*puVar16 * iVar31 + iVar18);
        }
        else {
          puVar16 = (ushort *)
                    ((int)puVar26 +
                    iVar31 * ((local_84 >> 0x10) -
                             ((local_84 >> 0x10) / (uint)*puVar26) * (uint)*puVar26));
          local_84 = local_84 * 0x343fd + 0x269ec3;
        }
        puVar16 = puVar16 + 2;
        iVar19 = uVar15 * 0x7b929 + iVar19 + (uint)*puVar20 * 0x371097e7 + 0x4bf53;
        local_88._2_1_ = (byte)((uint)iVar19 >> 8);
        local_88._3_1_ = (byte)iVar19;
        local_88._1_1_ = (byte)((uint)iVar19 >> 0x10);
        local_88._2_1_ = local_88._2_1_ ^ (byte)local_88;
        local_88._0_1_ = (byte)((uint)iVar19 >> 0x18);
        local_88._1_1_ = local_88._1_1_ ^ local_88._2_1_;
        local_88 = CONCAT13(local_88._0_1_ ^ local_88._1_1_,CONCAT12(local_88._1_1_,local_88._2_2_))
        ;
        if ((bVar24 & 2) == 0) {
          puVar27 = (ushort *)((int)puVar27 + (uint)*puVar20 * iVar31 + iVar18);
        }
        else {
          puVar27 = (ushort *)
                    ((int)puVar26 +
                    iVar31 * ((local_88 >> 0x10) -
                             ((local_88 >> 0x10) / (uint)*puVar26) * (uint)*puVar26));
          local_88 = local_88 * 0x343fd + 0x269ec3;
        }
        puVar27 = puVar27 + 2;
        for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
          if ((uVar30 & uVar23) == 0) {
            if ((pcVar12[4] & 4U) == 0) {
              local_84 = local_84 * 0x343fd + 0x269ec3;
              local_88 = local_88 * 0x343fd + 0x269ec3;
            }
          }
          else {
            bVar22 = *(byte *)puVar16;
            uVar14 = (uint)(byte)*puVar16 * (int)(short)(local_84 >> 0x10);
            puVar16 = puVar16 + 1;
            uVar14 = (uint)bVar22 +
                     ((int)uVar14 >> 0xf) + (uint)((int)uVar14 < 0 && (uVar14 & 0x7fff) != 0);
            if ((int)uVar14 < 0) {
              uVar14 = 0;
            }
            if (0xff < (int)uVar14) {
              uVar14 = 0xff;
            }
            if ((pcVar12[4] & 4U) == 0) {
              local_84 = local_84 * 0x343fd + 0x269ec3;
            }
            bVar22 = *(byte *)puVar27;
            uVar28 = (uint)(byte)*puVar27 * (int)(short)(local_88 >> 0x10);
            puVar27 = puVar27 + 1;
            uVar28 = (uint)bVar22 +
                     ((int)uVar28 >> 0xf) + (uint)((int)uVar28 < 0 && (uVar28 & 0x7fff) != 0);
            if ((int)uVar28 < 0) {
              uVar28 = 0;
            }
            if (0xff < (int)uVar28) {
              uVar28 = 0xff;
            }
            if ((pcVar12[4] & 4U) == 0) {
              local_88 = local_88 * 0x343fd + 0x269ec3;
            }
            bVar22 = *pbVar21;
            if ((bVar22 & 3) == 1) {
              fVar3 = (float)((double)CONCAT44(0x43300000,uVar13) - dVar34) / fVar7;
              if (bVar22 == 1) {
                bVar24 = (byte)(int)((float)((double)(CONCAT44(0x43300000,uVar14) &
                                                     0xffffffff000000ff) - dVar34) +
                                    fVar3 * fVar3 * (fVar8 - fVar9 * fVar3) *
                                                    (float)((double)(CONCAT44(0x43300000,
                                                                              (uVar28 & 0xff) -
                                                                              (uVar14 & 0xff)) ^
                                                                    0x80000000) - dVar6));
              }
              else {
                if ((bVar22 >> 2 & 1) == 0) {
                  fVar5 = FLOAT_805778a8;
                }
                else {
                  fVar5 = FLOAT_805778d4;
                }
                if ((bVar22 >> 3 & 1) == 0) {
                  fVar4 = FLOAT_805778a8;
                }
                else {
                  fVar4 = FLOAT_805778d4;
                }
                fVar3 = (float)((double)(CONCAT44(0x43300000,uVar14) & 0xffffffff000000ff) - dVar34)
                        + fVar3 * (float)((double)(CONCAT44(0x43300000,
                                                            (uVar28 & 0xff) - (uVar14 & 0xff)) ^
                                                  0x80000000) - dVar6) *
                          (fVar4 + fVar3 * fVar3 * ((fVar4 + fVar5) - fVar9) +
                                   fVar3 * (fVar8 + (fVar10 * fVar4 - fVar5)));
                if (fVar1 <= fVar3) {
                  if (fVar3 <= fVar11) {
                    bVar24 = (byte)(int)fVar3;
                  }
                  else {
                    bVar24 = 0xff;
                  }
                }
                else {
                  bVar24 = 0;
                }
              }
            }
            else {
              bVar24 = (byte)uVar14;
              if ((bVar22 & 3) == 0) {
                bVar24 = bVar24 + (char)(uVar13 * ((uVar28 & 0xff) - (uVar14 & 0xff)) >> 0x10);
              }
              else if (2 < (bVar22 & 3)) {
                bVar24 = 0;
              }
            }
            *pbVar32 = bVar24;
          }
          pbVar21 = pbVar21 + 1;
          pbVar32 = pbVar32 + 1;
        }
      }
      else {
        iVar19 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar12 + 6) * 0x30a74193 +
                 uVar15 * 0x7b929 + (uint)*puVar20 * 0x371097e7 + 0x4bf53;
        local_80._2_1_ = (byte)((uint)iVar19 >> 8);
        local_80._3_1_ = (byte)iVar19;
        local_80._1_1_ = (byte)((uint)iVar19 >> 0x10);
        local_80._2_1_ = local_80._2_1_ ^ (byte)local_80;
        local_80._0_1_ = (byte)((uint)iVar19 >> 0x18);
        local_80._1_1_ = local_80._1_1_ ^ local_80._2_1_;
        local_80 = CONCAT13(local_80._0_1_ ^ local_80._1_1_,CONCAT12(local_80._1_1_,local_80._2_2_))
        ;
        if ((bVar24 & 2) == 0) {
          puVar27 = (ushort *)((int)puVar27 + (uint)*puVar20 * iVar31 + iVar18);
        }
        else {
          puVar27 = (ushort *)
                    ((int)puVar26 +
                    iVar31 * ((local_80 >> 0x10) -
                             ((local_80 >> 0x10) / (uint)*puVar26) * (uint)*puVar26));
          local_80 = local_80 * 0x343fd + 0x269ec3;
        }
        puVar27 = puVar27 + 2;
        for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
          if ((uVar30 & uVar23) != 0) {
            bVar22 = *(byte *)puVar27;
            uVar14 = (uint)(byte)*puVar27 * (int)(short)(local_80 >> 0x10);
            puVar27 = puVar27 + 1;
            uVar14 = (uint)bVar22 +
                     ((int)uVar14 >> 0xf) + (uint)((int)uVar14 < 0 && (uVar14 & 0x7fff) != 0);
            if ((int)uVar14 < 0) {
              uVar14 = 0;
            }
            if (0xff < (int)uVar14) {
              uVar14 = 0xff;
            }
            bVar22 = *pbVar21;
            bVar24 = *(byte *)puVar16;
            uVar28 = (uint)bVar24;
            if ((bVar22 & 3) == 1) {
              fVar3 = (float)((double)CONCAT44(0x43300000,uVar13) - dVar34) / fVar7;
              if (bVar22 == 1) {
                bVar24 = (byte)(int)((float)((double)CONCAT44(0x43300000,uVar28) - dVar34) +
                                    fVar3 * fVar3 * (fVar8 - fVar9 * fVar3) *
                                                    (float)((double)(CONCAT44(0x43300000,
                                                                              (uVar14 & 0xff) -
                                                                              uVar28) ^ 0x80000000)
                                                           - dVar6));
              }
              else {
                if ((bVar22 >> 2 & 1) == 0) {
                  fVar5 = FLOAT_805778a8;
                }
                else {
                  fVar5 = FLOAT_805778d4;
                }
                if ((bVar22 >> 3 & 1) == 0) {
                  fVar4 = FLOAT_805778a8;
                }
                else {
                  fVar4 = FLOAT_805778d4;
                }
                fVar3 = (float)((double)CONCAT44(0x43300000,uVar28) - dVar34) +
                        fVar3 * (float)((double)(CONCAT44(0x43300000,(uVar14 & 0xff) - uVar28) ^
                                                0x80000000) - dVar6) *
                        (fVar4 + fVar3 * fVar3 * ((fVar4 + fVar5) - fVar9) +
                                 fVar3 * (fVar8 + (fVar10 * fVar4 - fVar5)));
                if (fVar1 <= fVar3) {
                  if (fVar3 <= fVar11) {
                    bVar24 = (byte)(int)fVar3;
                  }
                  else {
                    bVar24 = 0xff;
                  }
                }
                else {
                  bVar24 = 0;
                }
              }
            }
            else if ((bVar22 & 3) == 0) {
              bVar24 = bVar24 + (char)(uVar13 * ((uVar14 & 0xff) - uVar28) >> 0x10);
            }
            else if (2 < (bVar22 & 3)) {
              bVar24 = 0;
            }
            *pbVar32 = bVar24;
            puVar16 = (ushort *)((int)puVar16 + 1);
          }
          if ((pcVar12[4] & 4U) == 0) {
            local_80 = local_80 * 0x343fd + 0x269ec3;
          }
          pbVar21 = pbVar21 + 1;
          pbVar32 = pbVar32 + 1;
        }
      }
    }
    else {
      for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
        if ((uVar30 & uVar23) != 0) {
          uVar28 = (uint)*(byte *)puVar20;
          bVar22 = *(byte *)puVar16;
          uVar14 = (uint)bVar22;
          if (uVar14 == uVar28) {
            *pbVar32 = bVar22;
          }
          else {
            bVar24 = *pbVar21;
            if ((bVar24 & 3) == 1) {
              fVar3 = (float)((double)CONCAT44(0x43300000,uVar13) - dVar34) / fVar7;
              if (bVar24 == 1) {
                bVar22 = (byte)(int)((float)((double)CONCAT44(0x43300000,uVar14) - dVar34) +
                                    fVar3 * fVar3 * (fVar8 - fVar9 * fVar3) *
                                                    (float)((double)(CONCAT44(0x43300000,
                                                                              uVar28 - uVar14) ^
                                                                    0x80000000) - dVar6));
              }
              else {
                if ((bVar24 >> 2 & 1) == 0) {
                  fVar5 = FLOAT_805778a8;
                }
                else {
                  fVar5 = FLOAT_805778d4;
                }
                if ((bVar24 >> 3 & 1) == 0) {
                  fVar4 = FLOAT_805778a8;
                }
                else {
                  fVar4 = FLOAT_805778d4;
                }
                fVar3 = (float)((double)CONCAT44(0x43300000,uVar14) - dVar34) +
                        fVar3 * (float)((double)(CONCAT44(0x43300000,uVar28 - uVar14) ^ 0x80000000)
                                       - dVar6) *
                        (fVar4 + fVar3 * fVar3 * ((fVar4 + fVar5) - fVar9) +
                                 fVar3 * (fVar8 + (fVar10 * fVar4 - fVar5)));
                if (fVar1 <= fVar3) {
                  if (fVar3 <= fVar11) {
                    bVar22 = (byte)(int)fVar3;
                  }
                  else {
                    bVar22 = 0xff;
                  }
                }
                else {
                  bVar22 = 0;
                }
              }
            }
            else if ((bVar24 & 3) == 0) {
              bVar22 = bVar22 + (char)(uVar13 * (uVar28 - uVar14) >> 0x10);
            }
            else if (2 < (bVar24 & 3)) {
              bVar22 = 0;
            }
            *pbVar32 = bVar22;
          }
          puVar16 = (ushort *)((int)puVar16 + 1);
          puVar20 = (ushort *)((int)puVar20 + 1);
        }
        pbVar21 = pbVar21 + 1;
        pbVar32 = pbVar32 + 1;
      }
    }
  }
LAB_803151f8:
  FUN_80255a2c();
  return;
}



// ===== 80315218 FUN_80315218 =====

/* WARNING: Removing unreachable block (ram,0x803161c0) */
/* WARNING: Removing unreachable block (ram,0x80315bc4) */
/* WARNING: Removing unreachable block (ram,0x80315df4) */
/* WARNING: Removing unreachable block (ram,0x80315228) */
/* WARNING: Removing unreachable block (ram,0x803160f4) */
/* WARNING: Removing unreachable block (ram,0x80315990) */

void FUN_80315218(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  float *pfVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  int iVar18;
  ushort *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  float *pfVar23;
  uint uVar24;
  byte *pbVar25;
  uint uVar26;
  int iVar27;
  ushort *puVar28;
  ushort *puVar29;
  uint uVar30;
  int iVar31;
  float *pfVar32;
  bool bVar33;
  double dVar34;
  undefined8 uVar35;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  uVar35 = FUN_802559f8();
  pcVar14 = (char *)((ulonglong)uVar35 >> 0x20);
  pfVar32 = (float *)uVar35;
  if (*pcVar14 == -0x55) {
    FUN_80318ad4(pcVar14,pfVar32,param_3,param_5);
    goto LAB_803161c0;
  }
  uVar17 = (uint)*(ushort *)(pcVar14 + 8);
  puVar29 = (ushort *)(pcVar14 + 0x20);
  iVar21 = *(int *)(pcVar14 + 0xc);
  uVar20 = 0;
  uVar30 = (uint)(byte)pcVar14[3];
  puVar28 = (ushort *)((int)puVar29 + *(int *)(pcVar14 + 0x10) + iVar21);
  if (uVar17 < 2) {
    uVar17 = 0;
    uVar20 = param_3;
    fVar4 = FLOAT_805778a8;
  }
  else {
    bVar2 = pcVar14[4];
    if (((bVar2 & 0x20) == 0) && ((byte)pcVar14[5] < 2)) {
      if ((bVar2 & 0x80) == 0) {
        uVar22 = param_3;
        if (uVar17 - 1 <= param_3) {
          uVar22 = uVar17 - 1;
        }
        uVar17 = uVar22 & 0xffff;
        fVar4 = (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b0);
      }
      else {
        if (param_5 == 1) {
          fVar4 = (float)((double)CONCAT44(0x43300000,uVar17 - 1 ^ 0x80000000) - DOUBLE_805778b8);
        }
        else {
          uVar17 = uVar17 - 1 ^ 0x80000000;
          fVar4 = (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                  ((float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b8) /
                  (float)((double)CONCAT44(0x43300000,param_5 + -1) - DOUBLE_805778b0));
          if ((float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b8) < fVar4) {
            fVar4 = (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b8);
          }
        }
        uVar17 = (uint)fVar4;
      }
    }
    else if ((bVar2 & 0x80) == 0) {
      uVar17 = uVar17 - 1;
      uVar20 = param_3 / uVar17;
      if ((bVar2 & 0x40) == 0) {
        if (((bVar2 & 0x20) == 0) && ((byte)pcVar14[5] <= uVar20)) {
          uVar17 = uVar17 & 0xffff;
          uVar20 = (byte)pcVar14[5] - 1 & 0xff;
        }
        else {
          uVar17 = param_3 - uVar20 * uVar17 & 0xffff;
        }
      }
      else {
        if ((bVar2 & 0x20) == 0) {
          bVar2 = pcVar14[5];
          if (bVar2 <= uVar20) {
            uVar22 = countLeadingZeros(bVar2 & 1);
            uVar20 = bVar2 - 1 & 0xff;
            uVar17 = uVar17 & 0xffff & ~-(uVar22 >> 5 & 1);
            goto LAB_80315434;
          }
        }
        if ((uVar20 & 1) == 0) {
          uVar17 = param_3 - uVar20 * uVar17 & 0xffff;
        }
        else {
          uVar17 = uVar17 * (uVar20 + 1) - param_3 & 0xffff;
        }
      }
LAB_80315434:
      fVar4 = (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b0);
    }
    else if (param_3 < param_5 - 1U) {
      uVar17 = uVar17 - 1;
      dVar34 = (double)((float)((double)CONCAT44(0x43300000,(uint)(byte)pcVar14[5]) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar17 ^ 0x80000000) - DOUBLE_805778b8)
                       / (float)((double)CONCAT44(0x43300000,param_5 - 1U) - DOUBLE_805778b0)));
      uVar20 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                            DOUBLE_805778b0) * dVar34) /
                                    (float)((double)CONCAT44(0x43300000,uVar17 ^ 0x80000000) -
                                           DOUBLE_805778b8)));
      fVar4 = (float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                     dVar34) -
              (float)((double)CONCAT44(0x43300000,uVar20 * uVar17) - DOUBLE_805778b0);
      if (((bVar2 & 0x40) != 0) && ((uVar20 & 1) != 0)) {
        fVar4 = (float)((double)(CONCAT44(0x43300000,uVar17) ^ 0x80000000) - DOUBLE_805778b8) -
                fVar4;
      }
      uVar17 = (uint)fVar4;
    }
    else {
      if (((bVar2 & 0x40) == 0) || ((pcVar14[5] & 1U) != 0)) {
        uVar17 = uVar17 - 1 & 0xffff;
      }
      else {
        uVar17 = 0;
      }
      uVar20 = (byte)pcVar14[5] - 1 & 0xff;
      fVar4 = (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b0);
    }
  }
  fVar12 = FLOAT_805778d8;
  fVar11 = FLOAT_805778d0;
  fVar10 = FLOAT_805778cc;
  dVar34 = DOUBLE_805778b0;
  uVar24 = (uint)(byte)(&DAT_8039d850)[uVar30];
  uVar22 = (uint)(byte)(&DAT_8039d950)[uVar30];
  if (uVar24 != 0) {
    uVar26 = uVar17 & 0xffff;
    iVar18 = *puVar29 - 1;
    iVar15 = uVar24 * 4 + 0xc;
    iVar13 = uVar24 * 8;
    iVar27 = iVar18 / 2;
    iVar31 = 0;
    bVar33 = ABS((float)((double)(CONCAT44(0x43300000,uVar17) & 0xffffffff0000ffff ^ 0x80000000) -
                        DOUBLE_805778b8) - fVar4) < FLOAT_805778c4;
    uVar17 = (uint)*(ushort *)(pcVar14 + 0x24);
    if (uVar26 < uVar17) {
      bVar33 = true;
      iVar27 = 0;
    }
    else if (uVar26 == uVar17) {
      iVar27 = 0;
      if (iVar18 == 0) {
        bVar33 = true;
      }
      else if (!bVar33) {
        param_3 = (uint)*(ushort *)(pcVar14 + uVar24 * 4 + 0x30);
      }
    }
    else {
      param_3 = (uint)*(ushort *)(pcVar14 + iVar18 * iVar15 + 0x24);
      if (uVar26 < param_3) {
        uVar7 = *(ushort *)(pcVar14 + iVar27 * iVar15 + 0x24);
        while (uVar24 = (uint)uVar7, iVar31 < iVar27) {
          if (uVar26 == uVar24) {
            if (!bVar33) {
              param_3 = (uint)*(ushort *)(pcVar14 + (iVar27 + 1) * iVar15 + 0x24);
              uVar17 = uVar24;
            }
            goto LAB_803156c0;
          }
          if (uVar24 < uVar26) {
            uVar17 = uVar24;
            uVar24 = param_3;
            iVar31 = iVar27;
          }
          else {
            iVar18 = iVar27;
          }
          iVar27 = (iVar31 + iVar18) / 2;
          uVar7 = *(ushort *)(pcVar14 + iVar27 * iVar15 + 0x24);
          param_3 = uVar24;
        }
        bVar33 = false;
        iVar27 = iVar31;
      }
      else {
        bVar33 = true;
        iVar27 = iVar18;
      }
    }
LAB_803156c0:
    if (bVar33) {
      pfVar16 = (float *)(pcVar14 + iVar27 * iVar15 + 0x30);
      if (pcVar14[iVar27 * iVar15 + 0x26] == 0) {
        for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
          if ((uVar30 & uVar17) != 0) {
            fVar4 = *pfVar16;
            pfVar16 = pfVar16 + 1;
            *pfVar32 = fVar4;
          }
          pfVar32 = pfVar32 + 1;
        }
      }
      else {
        iVar18 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar14 + 6) * 0x30a74193 +
                 uVar20 * 0x7b929 + (uint)*(ushort *)pfVar16 * 0x371097e7 + 0x4bf53;
        local_58._2_1_ = (byte)((uint)iVar18 >> 8);
        local_58._3_1_ = (byte)iVar18;
        local_58._1_1_ = (byte)((uint)iVar18 >> 0x10);
        local_58._2_1_ = local_58._2_1_ ^ (byte)local_58;
        local_58._0_1_ = (byte)((uint)iVar18 >> 0x18);
        local_58._1_1_ = local_58._1_1_ ^ local_58._2_1_;
        local_58 = CONCAT13(local_58._0_1_ ^ local_58._1_1_,CONCAT12(local_58._1_1_,local_58._2_2_))
        ;
        if ((pcVar14[iVar27 * iVar15 + 0x26] & 2U) == 0) {
          puVar29 = (ushort *)((int)puVar29 + (uint)*(ushort *)pfVar16 * iVar13 + iVar21);
        }
        else {
          puVar29 = (ushort *)
                    ((int)puVar28 +
                    iVar13 * ((local_58 >> 0x10) -
                             ((local_58 >> 0x10) / (uint)*puVar28) * (uint)*puVar28));
          local_58 = local_58 * 0x343fd + 0x269ec3;
        }
        pfVar16 = (float *)(puVar29 + 2);
        for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
          if ((uVar30 & uVar17) != 0) {
            pfVar23 = pfVar16 + 1;
            fVar4 = *pfVar16;
            pfVar16 = pfVar16 + 2;
            *pfVar32 = fVar4 + *pfVar23 *
                               (float)((double)CONCAT44(0x43300000,local_58 >> 0x10) - dVar34);
            if ((pcVar14[4] & 4U) == 0) {
              local_58 = local_58 * 0x343fd + 0x269ec3;
            }
          }
          pfVar32 = pfVar32 + 1;
        }
      }
    }
    else {
      bVar2 = pcVar14[4];
      uVar24 = uVar20;
      if (((bVar2 & 0x40) != 0) && (((bVar2 & 0x20) != 0 || (1 < (byte)pcVar14[5])))) {
        if (((uVar20 & 1) == 0) &&
           (((int)(*puVar29 - 1) <= iVar27 + 1 &&
            (((bVar2 & 0x20) != 0 || (uVar20 < (byte)pcVar14[5] - 1)))))) {
          uVar24 = uVar20 + 1;
        }
        if ((((uVar20 & 1) != 0) && (iVar27 == 0)) && (uVar20 != 0)) {
          uVar20 = uVar20 + 1;
        }
      }
      iVar18 = iVar27 * iVar15;
      iVar15 = (iVar27 + 1) * iVar15;
      bVar2 = pcVar14[iVar18 + 0x26];
      fVar4 = (fVar4 - (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b0)) /
              (float)((double)(CONCAT44(0x43300000,(param_3 & 0xffff) - uVar17) ^ 0x80000000) -
                     DOUBLE_805778b8);
      pfVar16 = (float *)(pcVar14 + iVar18 + 0x30);
      iVar27 = -(uint)bVar2;
      bVar3 = pcVar14[iVar15 + 0x26];
      pfVar23 = (float *)(pcVar14 + iVar15 + 0x30);
      pbVar25 = (byte *)(pcVar14 + iVar18 + 0x28);
      iVar18 = -(uint)bVar3;
      if ((iVar27 < 0) || (iVar18 < 0)) {
        if ((iVar27 < 0) && (-1 < iVar18)) {
          iVar18 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar14 + 6) * 0x30a74193 +
                   uVar20 * 0x7b929 + (uint)*(ushort *)pfVar16 * 0x371097e7 + 0x4bf53;
          local_5c._2_1_ = (byte)((uint)iVar18 >> 8);
          local_5c._3_1_ = (byte)iVar18;
          local_5c._1_1_ = (byte)((uint)iVar18 >> 0x10);
          local_5c._2_1_ = local_5c._2_1_ ^ (byte)local_5c;
          local_5c._0_1_ = (byte)((uint)iVar18 >> 0x18);
          local_5c._1_1_ = local_5c._1_1_ ^ local_5c._2_1_;
          local_5c = CONCAT13(local_5c._0_1_ ^ local_5c._1_1_,
                              CONCAT12(local_5c._1_1_,local_5c._2_2_));
          if ((bVar2 & 2) == 0) {
            puVar29 = (ushort *)((int)puVar29 + (uint)*(ushort *)pfVar16 * iVar13 + iVar21);
          }
          else {
            uVar17 = local_5c >> 0x10;
            local_5c = local_5c * 0x343fd + 0x269ec3;
            puVar29 = (ushort *)
                      ((int)puVar28 + iVar13 * (uVar17 - (uVar17 / *puVar28) * (uint)*puVar28));
          }
          pfVar16 = (float *)(puVar29 + 2);
          for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
            if ((uVar30 & uVar17) != 0) {
              pfVar1 = pfVar16 + 1;
              fVar5 = *pfVar16;
              pfVar16 = pfVar16 + 2;
              fVar5 = fVar5 + *pfVar1 * (float)((double)CONCAT44(0x43300000,local_5c >> 0x10) -
                                               dVar34);
              if ((pcVar14[4] & 4U) == 0) {
                local_5c = local_5c * 0x343fd + 0x269ec3;
              }
              bVar2 = *pbVar25;
              fVar6 = *pfVar23;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar5 = fVar5 + fVar4 * fVar4 * (fVar10 - fVar11 * fVar4) * (fVar6 - fVar5);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar8 = FLOAT_805778a8;
                  }
                  else {
                    fVar8 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar9 = FLOAT_805778a8;
                  }
                  else {
                    fVar9 = FLOAT_805778d4;
                  }
                  fVar5 = fVar5 + fVar4 * (fVar6 - fVar5) *
                                  (fVar8 + fVar4 * fVar4 * ((fVar8 + fVar9) - fVar11) +
                                           fVar4 * (fVar10 + (fVar12 * fVar8 - fVar9)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar5 = fVar5 + fVar4 * (fVar6 - fVar5);
              }
              else if (2 < (bVar2 & 3)) {
                fVar5 = FLOAT_805778a8;
              }
              *pfVar32 = fVar5;
              pfVar23 = pfVar23 + 1;
            }
            pbVar25 = pbVar25 + 1;
            pfVar32 = pfVar32 + 1;
          }
        }
        else if ((iVar27 < 0) || (-1 < iVar18)) {
          iVar18 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar14 + 6) * 0x30a74193;
          iVar27 = uVar20 * 0x7b929 + iVar18 + (uint)*(ushort *)pfVar16 * 0x371097e7 + 0x4bf53;
          local_64._2_1_ = (byte)((uint)iVar27 >> 8);
          local_64._3_1_ = (byte)iVar27;
          local_64._1_1_ = (byte)((uint)iVar27 >> 0x10);
          local_64._2_1_ = local_64._2_1_ ^ (byte)local_64;
          local_64._0_1_ = (byte)((uint)iVar27 >> 0x18);
          local_64._1_1_ = local_64._1_1_ ^ local_64._2_1_;
          local_64 = CONCAT13(local_64._0_1_ ^ local_64._1_1_,
                              CONCAT12(local_64._1_1_,local_64._2_2_));
          if ((bVar2 & 2) == 0) {
            puVar19 = (ushort *)((int)puVar29 + (uint)*(ushort *)pfVar16 * iVar13 + iVar21);
          }
          else {
            puVar19 = (ushort *)
                      ((int)puVar28 +
                      iVar13 * ((local_64 >> 0x10) -
                               ((local_64 >> 0x10) / (uint)*puVar28) * (uint)*puVar28));
            local_64 = local_64 * 0x343fd + 0x269ec3;
          }
          pfVar16 = (float *)(puVar19 + 2);
          iVar18 = uVar24 * 0x7b929 + iVar18 + (uint)*(ushort *)pfVar23 * 0x371097e7 + 0x4bf53;
          local_68._2_1_ = (byte)((uint)iVar18 >> 8);
          local_68._3_1_ = (byte)iVar18;
          local_68._1_1_ = (byte)((uint)iVar18 >> 0x10);
          local_68._2_1_ = local_68._2_1_ ^ (byte)local_68;
          local_68._0_1_ = (byte)((uint)iVar18 >> 0x18);
          local_68._1_1_ = local_68._1_1_ ^ local_68._2_1_;
          local_68 = CONCAT13(local_68._0_1_ ^ local_68._1_1_,
                              CONCAT12(local_68._1_1_,local_68._2_2_));
          if ((bVar3 & 2) == 0) {
            puVar29 = (ushort *)((int)puVar29 + (uint)*(ushort *)pfVar23 * iVar13 + iVar21);
          }
          else {
            uVar17 = local_68 >> 0x10;
            local_68 = local_68 * 0x343fd + 0x269ec3;
            puVar29 = (ushort *)
                      ((int)puVar28 + iVar13 * (uVar17 - (uVar17 / *puVar28) * (uint)*puVar28));
          }
          pfVar23 = (float *)(puVar29 + 2);
          for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
            if ((uVar30 & uVar17) != 0) {
              pfVar1 = pfVar16 + 1;
              fVar5 = *pfVar16;
              pfVar16 = pfVar16 + 2;
              fVar5 = fVar5 + *pfVar1 * (float)((double)CONCAT44(0x43300000,local_64 >> 0x10) -
                                               dVar34);
              if ((pcVar14[4] & 4U) == 0) {
                local_64 = local_64 * 0x343fd + 0x269ec3;
              }
              pfVar1 = pfVar23 + 1;
              fVar6 = *pfVar23;
              pfVar23 = pfVar23 + 2;
              fVar6 = fVar6 + *pfVar1 * (float)((double)CONCAT44(0x43300000,local_68 >> 0x10) -
                                               dVar34);
              if ((pcVar14[4] & 4U) == 0) {
                local_68 = local_68 * 0x343fd + 0x269ec3;
              }
              bVar2 = *pbVar25;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar5 = fVar5 + fVar4 * fVar4 * (fVar10 - fVar11 * fVar4) * (fVar6 - fVar5);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar8 = FLOAT_805778a8;
                  }
                  else {
                    fVar8 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar9 = FLOAT_805778a8;
                  }
                  else {
                    fVar9 = FLOAT_805778d4;
                  }
                  fVar5 = fVar5 + fVar4 * (fVar6 - fVar5) *
                                  (fVar8 + fVar4 * fVar4 * ((fVar8 + fVar9) - fVar11) +
                                           fVar4 * (fVar10 + (fVar12 * fVar8 - fVar9)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar5 = fVar5 + fVar4 * (fVar6 - fVar5);
              }
              else if (2 < (bVar2 & 3)) {
                fVar5 = FLOAT_805778a8;
              }
              *pfVar32 = fVar5;
            }
            pbVar25 = pbVar25 + 1;
            pfVar32 = pfVar32 + 1;
          }
        }
        else {
          iVar18 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar14 + 6) * 0x30a74193 +
                   uVar24 * 0x7b929 + (uint)*(ushort *)pfVar23 * 0x371097e7 + 0x4bf53;
          local_60._2_1_ = (byte)((uint)iVar18 >> 8);
          local_60._3_1_ = (byte)iVar18;
          local_60._1_1_ = (byte)((uint)iVar18 >> 0x10);
          local_60._2_1_ = local_60._2_1_ ^ (byte)local_60;
          local_60._0_1_ = (byte)((uint)iVar18 >> 0x18);
          local_60._1_1_ = local_60._1_1_ ^ local_60._2_1_;
          local_60 = CONCAT13(local_60._0_1_ ^ local_60._1_1_,
                              CONCAT12(local_60._1_1_,local_60._2_2_));
          if ((bVar3 & 2) == 0) {
            puVar29 = (ushort *)((int)puVar29 + (uint)*(ushort *)pfVar23 * iVar13 + iVar21);
          }
          else {
            puVar29 = (ushort *)
                      ((int)puVar28 +
                      iVar13 * ((local_60 >> 0x10) -
                               ((local_60 >> 0x10) / (uint)*puVar28) * (uint)*puVar28));
            local_60 = local_60 * 0x343fd + 0x269ec3;
          }
          pfVar23 = (float *)(puVar29 + 2);
          for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
            if ((uVar30 & uVar17) != 0) {
              pfVar1 = pfVar23 + 1;
              fVar5 = *pfVar23;
              pfVar23 = pfVar23 + 2;
              fVar5 = fVar5 + *pfVar1 * (float)((double)CONCAT44(0x43300000,local_60 >> 0x10) -
                                               dVar34);
              if ((pcVar14[4] & 4U) == 0) {
                local_60 = local_60 * 0x343fd + 0x269ec3;
              }
              bVar2 = *pbVar25;
              fVar6 = *pfVar16;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar6 = fVar6 + fVar4 * fVar4 * (fVar10 - fVar11 * fVar4) * (fVar5 - fVar6);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar8 = FLOAT_805778a8;
                  }
                  else {
                    fVar8 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar9 = FLOAT_805778a8;
                  }
                  else {
                    fVar9 = FLOAT_805778d4;
                  }
                  fVar6 = fVar6 + fVar4 * (fVar5 - fVar6) *
                                  (fVar8 + fVar4 * fVar4 * ((fVar8 + fVar9) - fVar11) +
                                           fVar4 * (fVar10 + (fVar12 * fVar8 - fVar9)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar6 = fVar6 + fVar4 * (fVar5 - fVar6);
              }
              else if (2 < (bVar2 & 3)) {
                fVar6 = FLOAT_805778a8;
              }
              *pfVar32 = fVar6;
              pfVar16 = pfVar16 + 1;
            }
            pbVar25 = pbVar25 + 1;
            pfVar32 = pfVar32 + 1;
          }
        }
      }
      else {
        for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
          if ((uVar30 & uVar17) != 0) {
            fVar5 = *pfVar16;
            fVar6 = *pfVar23;
            if (fVar5 != fVar6) {
              bVar2 = *pbVar25;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar5 = fVar5 + fVar4 * fVar4 * (fVar10 - fVar11 * fVar4) * (fVar6 - fVar5);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar8 = FLOAT_805778a8;
                  }
                  else {
                    fVar8 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar9 = FLOAT_805778a8;
                  }
                  else {
                    fVar9 = FLOAT_805778d4;
                  }
                  fVar5 = fVar5 + fVar4 * (fVar6 - fVar5) *
                                  (fVar8 + fVar4 * fVar4 * ((fVar8 + fVar9) - fVar11) +
                                           fVar4 * (fVar10 + (fVar12 * fVar8 - fVar9)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar5 = fVar5 + fVar4 * (fVar6 - fVar5);
              }
              else if (2 < (bVar2 & 3)) {
                fVar5 = FLOAT_805778a8;
              }
            }
            *pfVar32 = fVar5;
            pfVar16 = pfVar16 + 1;
            pfVar23 = pfVar23 + 1;
          }
          pbVar25 = pbVar25 + 1;
          pfVar32 = pfVar32 + 1;
        }
      }
    }
  }
LAB_803161c0:
  FUN_80255a44();
  return;
}



// ===== 803161e0 FUN_803161e0 =====

/* WARNING: Removing unreachable block (ram,0x80317294) */
/* WARNING: Removing unreachable block (ram,0x80316bd4) */
/* WARNING: Removing unreachable block (ram,0x80316e40) */
/* WARNING: Removing unreachable block (ram,0x803161f0) */
/* WARNING: Removing unreachable block (ram,0x803171a0) */
/* WARNING: Removing unreachable block (ram,0x80316980) */

void FUN_803161e0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  float *pfVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  float *pfVar27;
  ushort *puVar28;
  byte *pbVar29;
  uint uVar30;
  int iVar31;
  ushort *puVar32;
  ushort *puVar33;
  uint uVar34;
  int iVar35;
  float *pfVar36;
  bool bVar37;
  double dVar38;
  undefined8 uVar39;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  
  uVar39 = FUN_802559f4();
  iVar16 = (int)((ulonglong)uVar39 >> 0x20);
  pfVar36 = (float *)uVar39;
  uVar23 = (uint)*(ushort *)(iVar16 + 8);
  iVar25 = *(int *)(iVar16 + 0xc);
  puVar33 = (ushort *)(iVar16 + 0x20);
  uVar34 = (uint)*(byte *)(iVar16 + 3);
  puVar32 = (ushort *)((int)puVar33 + *(int *)(iVar16 + 0x10) + iVar25);
  uVar22 = 0;
  if (uVar23 < 2) {
    uVar23 = 0;
    uVar22 = param_3;
    fVar6 = FLOAT_805778a8;
    goto LAB_80316524;
  }
  bVar2 = *(byte *)(iVar16 + 4);
  if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar16 + 5) < 2)) {
    if ((bVar2 & 0x80) == 0) {
      uVar19 = param_3;
      if (uVar23 - 1 <= param_3) {
        uVar19 = uVar23 - 1;
      }
      uVar23 = uVar19 & 0xffff;
      fVar6 = (float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b0);
    }
    else {
      if (param_5 == 1) {
        fVar6 = (float)((double)CONCAT44(0x43300000,uVar23 - 1 ^ 0x80000000) - DOUBLE_805778b8);
      }
      else {
        uVar23 = uVar23 - 1 ^ 0x80000000;
        fVar6 = (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                ((float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b8) /
                (float)((double)CONCAT44(0x43300000,param_5 + -1) - DOUBLE_805778b0));
        if ((float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b8) < fVar6) {
          fVar6 = (float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b8);
        }
      }
      uVar23 = (uint)fVar6;
    }
    goto LAB_80316524;
  }
  if ((bVar2 & 0x80) != 0) {
    if (param_3 < param_5 - 1U) {
      uVar23 = uVar23 - 1;
      dVar38 = (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar16 + 5)) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar23 ^ 0x80000000) - DOUBLE_805778b8)
                       / (float)((double)CONCAT44(0x43300000,param_5 - 1U) - DOUBLE_805778b0)));
      uVar22 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                            DOUBLE_805778b0) * dVar38) /
                                    (float)((double)CONCAT44(0x43300000,uVar23 ^ 0x80000000) -
                                           DOUBLE_805778b8)));
      fVar6 = (float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                     dVar38) -
              (float)((double)CONCAT44(0x43300000,uVar22 * uVar23) - DOUBLE_805778b0);
      if (((bVar2 & 0x40) != 0) && ((uVar22 & 1) != 0)) {
        fVar6 = (float)((double)(CONCAT44(0x43300000,uVar23) ^ 0x80000000) - DOUBLE_805778b8) -
                fVar6;
      }
      uVar23 = (uint)fVar6;
    }
    else {
      if (((bVar2 & 0x40) == 0) || ((*(byte *)(iVar16 + 5) & 1) != 0)) {
        uVar23 = uVar23 - 1 & 0xffff;
      }
      else {
        uVar23 = 0;
      }
      uVar22 = *(byte *)(iVar16 + 5) - 1 & 0xff;
      fVar6 = (float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b0);
    }
    goto LAB_80316524;
  }
  uVar23 = uVar23 - 1;
  uVar22 = param_3 / uVar23;
  if ((bVar2 & 0x40) == 0) {
    if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar16 + 5) <= uVar22)) {
      uVar23 = uVar23 & 0xffff;
      uVar22 = *(byte *)(iVar16 + 5) - 1 & 0xff;
    }
    else {
      uVar23 = param_3 - uVar22 * uVar23 & 0xffff;
    }
  }
  else {
    if ((bVar2 & 0x20) == 0) {
      bVar2 = *(byte *)(iVar16 + 5);
      if (bVar2 <= uVar22) {
        uVar19 = countLeadingZeros(bVar2 & 1);
        uVar22 = bVar2 - 1 & 0xff;
        uVar23 = uVar23 & 0xffff & ~-(uVar19 >> 5 & 1);
        goto LAB_803163e4;
      }
    }
    if ((uVar22 & 1) == 0) {
      uVar23 = param_3 - uVar22 * uVar23 & 0xffff;
    }
    else {
      uVar23 = uVar23 * (uVar22 + 1) - param_3 & 0xffff;
    }
  }
LAB_803163e4:
  fVar6 = (float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b0);
LAB_80316524:
  fVar14 = FLOAT_805778d8;
  fVar13 = FLOAT_805778d0;
  fVar12 = FLOAT_805778cc;
  dVar38 = DOUBLE_805778b0;
  uVar19 = (uint)(byte)(&DAT_8039d850)[uVar34];
  uVar24 = (uint)(byte)(&DAT_8039d950)[uVar34];
  if (uVar19 != 0) {
    uVar15 = uVar23 & 0xffff;
    iVar26 = *puVar33 - 1;
    iVar20 = iVar16 + 0x24;
    iVar18 = uVar19 * 4 + 0xc;
    iVar17 = uVar19 * 8 + 4;
    iVar31 = iVar26 / 2;
    iVar35 = 0;
    bVar37 = ABS((float)((double)(CONCAT44(0x43300000,uVar23) & 0xffffffff0000ffff ^ 0x80000000) -
                        DOUBLE_805778b8) - fVar6) < FLOAT_805778c4;
    uVar23 = (uint)*(ushort *)(iVar16 + 0x24);
    if (uVar15 < uVar23) {
      bVar37 = true;
      iVar31 = 0;
    }
    else if (uVar15 == uVar23) {
      iVar31 = 0;
      if (iVar26 == 0) {
        bVar37 = true;
      }
      else if (!bVar37) {
        param_3 = (uint)*(ushort *)(iVar20 + iVar18);
      }
    }
    else {
      param_3 = (uint)*(ushort *)(iVar20 + iVar26 * iVar18);
      if (uVar15 < param_3) {
        uVar9 = *(ushort *)(iVar20 + iVar31 * iVar18);
        while (uVar30 = (uint)uVar9, iVar35 < iVar31) {
          if (uVar15 == uVar30) {
            if (!bVar37) {
              param_3 = (uint)*(ushort *)(iVar20 + (iVar31 + 1) * iVar18);
              uVar23 = uVar30;
            }
            goto LAB_80316674;
          }
          if (uVar30 < uVar15) {
            uVar23 = uVar30;
            iVar35 = iVar31;
            uVar30 = param_3;
          }
          else {
            iVar26 = iVar31;
          }
          iVar31 = (iVar35 + iVar26) / 2;
          uVar9 = *(ushort *)(iVar20 + iVar31 * iVar18);
          param_3 = uVar30;
        }
        bVar37 = false;
        iVar31 = iVar35;
      }
      else {
        bVar37 = true;
        iVar31 = iVar26;
      }
    }
LAB_80316674:
    if (bVar37) {
      iVar20 = iVar20 + iVar31 * iVar18;
      bVar2 = *(byte *)(iVar20 + 2);
      pfVar21 = (float *)(iVar20 + 0xc);
      if (bVar2 == 0) {
        for (uVar23 = 1; uVar23 <= uVar24; uVar23 = (uVar23 & 0x7fff) << 1) {
          if ((uVar34 & uVar23) != 0) {
            fVar6 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            *pfVar36 = fVar6;
          }
          pfVar36 = pfVar36 + 1;
        }
      }
      else {
        iVar26 = param_4 * 0x3f81f635 + (uint)*(ushort *)(iVar16 + 6) * 0x30a74193 +
                 uVar22 * 0x7b929 + (uint)*(ushort *)pfVar21 * 0x371097e7 + 0x4bf53;
        local_68._2_1_ = (byte)((uint)iVar26 >> 8);
        local_68._3_1_ = (byte)iVar26;
        local_68._1_1_ = (byte)((uint)iVar26 >> 0x10);
        local_68._2_1_ = local_68._2_1_ ^ (byte)local_68;
        local_68._0_1_ = (byte)((uint)iVar26 >> 0x18);
        local_68._1_1_ = local_68._1_1_ ^ local_68._2_1_;
        local_68 = CONCAT13(local_68._0_1_ ^ local_68._1_1_,CONCAT12(local_68._1_1_,local_68._2_2_))
        ;
        if ((bVar2 & 2) == 0) {
          puVar33 = (ushort *)((int)puVar33 + (uint)*(ushort *)pfVar21 * iVar17 + iVar25);
        }
        else {
          puVar33 = (ushort *)
                    ((int)puVar32 +
                    iVar17 * ((local_68 >> 0x10) -
                             ((local_68 >> 0x10) / (uint)*puVar32) * (uint)*puVar32));
          local_68 = local_68 * 0x343fd + 0x269ec3;
        }
        pfVar21 = (float *)(puVar33 + 2);
        cVar4 = *(char *)(pfVar21 + uVar19 * 2);
        uVar23 = local_68;
        if (cVar4 != '\0') {
          uVar23 = local_68 * 0x343fd + 0x269ec3;
        }
        for (uVar22 = 1; uVar22 <= uVar24; uVar22 = (uVar22 & 0x7fff) << 1) {
          if ((uVar34 & uVar22) != 0) {
            pfVar27 = pfVar21 + 1;
            fVar6 = *pfVar21;
            pfVar21 = pfVar21 + 2;
            fVar6 = fVar6 + *pfVar27 * (float)((double)CONCAT44(0x43300000,uVar23 >> 0x10) - dVar38)
            ;
            if (cVar4 != '\0' && (local_68 & 0x10000) == 0) {
              fVar6 = -fVar6;
            }
            *pfVar36 = fVar6;
          }
          pfVar36 = pfVar36 + 1;
          if ((*(byte *)(iVar16 + 4) & 4) == 0) {
            uVar23 = uVar23 * 0x343fd + 0x269ec3;
          }
        }
      }
    }
    else {
      bVar2 = *(byte *)(iVar16 + 4);
      uVar15 = uVar22;
      if (((bVar2 & 0x40) != 0) && (((bVar2 & 0x20) != 0 || (1 < *(byte *)(iVar16 + 5))))) {
        if (((uVar22 & 1) == 0) &&
           (((int)(*puVar33 - 1) <= iVar31 + 1 &&
            (((bVar2 & 0x20) != 0 || (uVar22 < *(byte *)(iVar16 + 5) - 1)))))) {
          uVar15 = uVar22 + 1;
        }
        if ((((uVar22 & 1) != 0) && (iVar31 == 0)) && (uVar22 != 0)) {
          uVar22 = uVar22 + 1;
        }
      }
      iVar35 = iVar20 + iVar31 * iVar18;
      bVar2 = *(byte *)(iVar35 + 2);
      fVar6 = (fVar6 - (float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b0)) /
              (float)((double)(CONCAT44(0x43300000,(param_3 & 0xffff) - uVar23) ^ 0x80000000) -
                     DOUBLE_805778b8);
      pfVar27 = (float *)(iVar35 + 0xc);
      iVar26 = -(uint)bVar2;
      iVar20 = iVar20 + (iVar31 + 1) * iVar18;
      bVar3 = *(byte *)(iVar20 + 2);
      pbVar29 = (byte *)(iVar35 + 4);
      pfVar21 = (float *)(iVar20 + 0xc);
      iVar31 = -(uint)bVar3;
      if ((iVar26 < 0) || (iVar31 < 0)) {
        if ((iVar26 < 0) && (-1 < iVar31)) {
          iVar26 = param_4 * 0x3f81f635 + (uint)*(ushort *)(iVar16 + 6) * 0x30a74193 +
                   uVar22 * 0x7b929 + (uint)*(ushort *)pfVar27 * 0x371097e7 + 0x4bf53;
          local_6c._2_1_ = (byte)((uint)iVar26 >> 8);
          local_6c._3_1_ = (byte)iVar26;
          local_6c._1_1_ = (byte)((uint)iVar26 >> 0x10);
          local_6c._2_1_ = local_6c._2_1_ ^ (byte)local_6c;
          local_6c._0_1_ = (byte)((uint)iVar26 >> 0x18);
          local_6c._1_1_ = local_6c._1_1_ ^ local_6c._2_1_;
          local_6c = CONCAT13(local_6c._0_1_ ^ local_6c._1_1_,
                              CONCAT12(local_6c._1_1_,local_6c._2_2_));
          if ((bVar2 & 2) == 0) {
            puVar33 = (ushort *)((int)puVar33 + (uint)*(ushort *)pfVar27 * iVar17 + iVar25);
          }
          else {
            puVar33 = (ushort *)
                      ((int)puVar32 +
                      iVar17 * ((local_6c >> 0x10) -
                               ((local_6c >> 0x10) / (uint)*puVar32) * (uint)*puVar32));
            local_6c = local_6c * 0x343fd + 0x269ec3;
          }
          pfVar27 = (float *)(puVar33 + 2);
          cVar4 = *(char *)(pfVar27 + uVar19 * 2);
          uVar23 = local_6c;
          if (cVar4 != '\0') {
            uVar23 = local_6c * 0x343fd + 0x269ec3;
          }
          for (uVar22 = 1; uVar22 <= uVar24; uVar22 = (uVar22 & 0x7fff) << 1) {
            if ((uVar34 & uVar22) != 0) {
              pfVar1 = pfVar27 + 1;
              fVar7 = *pfVar27;
              pfVar27 = pfVar27 + 2;
              fVar7 = fVar7 + *pfVar1 * (float)((double)CONCAT44(0x43300000,uVar23 >> 0x10) - dVar38
                                               );
              if (cVar4 != '\0' && (local_6c & 0x10000) == 0) {
                fVar7 = -fVar7;
              }
              bVar2 = *pbVar29;
              fVar8 = *pfVar21;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar7 = fVar7 + fVar6 * fVar6 * (fVar12 - fVar13 * fVar6) * (fVar8 - fVar7);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar10 = FLOAT_805778a8;
                  }
                  else {
                    fVar10 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar11 = FLOAT_805778a8;
                  }
                  else {
                    fVar11 = FLOAT_805778d4;
                  }
                  fVar7 = fVar7 + fVar6 * (fVar8 - fVar7) *
                                  (fVar10 + fVar6 * fVar6 * ((fVar10 + fVar11) - fVar13) +
                                            fVar6 * (fVar12 + (fVar14 * fVar10 - fVar11)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar7 = fVar7 + fVar6 * (fVar8 - fVar7);
              }
              else if (2 < (bVar2 & 3)) {
                fVar7 = FLOAT_805778a8;
              }
              *pfVar36 = fVar7;
              pfVar21 = pfVar21 + 1;
            }
            pbVar29 = pbVar29 + 1;
            pfVar36 = pfVar36 + 1;
            if ((*(byte *)(iVar16 + 4) & 4) == 0) {
              uVar23 = uVar23 * 0x343fd + 0x269ec3;
            }
          }
        }
        else if ((iVar26 < 0) || (-1 < iVar31)) {
          iVar26 = param_4 * 0x3f81f635 + (uint)*(ushort *)(iVar16 + 6) * 0x30a74193;
          iVar31 = uVar22 * 0x7b929 + iVar26 + (uint)*(ushort *)pfVar27 * 0x371097e7 + 0x4bf53;
          local_74._2_1_ = (byte)((uint)iVar31 >> 8);
          local_74._3_1_ = (byte)iVar31;
          local_74._1_1_ = (byte)((uint)iVar31 >> 0x10);
          local_74._2_1_ = local_74._2_1_ ^ (byte)local_74;
          local_74._0_1_ = (byte)((uint)iVar31 >> 0x18);
          local_74._1_1_ = local_74._1_1_ ^ local_74._2_1_;
          local_74 = CONCAT13(local_74._0_1_ ^ local_74._1_1_,
                              CONCAT12(local_74._1_1_,local_74._2_2_));
          if ((bVar2 & 2) == 0) {
            puVar28 = (ushort *)((int)puVar33 + (uint)*(ushort *)pfVar27 * iVar17 + iVar25);
          }
          else {
            uVar23 = local_74 >> 0x10;
            local_74 = local_74 * 0x343fd + 0x269ec3;
            puVar28 = (ushort *)
                      ((int)puVar32 + iVar17 * (uVar23 - (uVar23 / *puVar32) * (uint)*puVar32));
          }
          pfVar27 = (float *)(puVar28 + 2);
          iVar26 = uVar15 * 0x7b929 + iVar26 + (uint)*(ushort *)pfVar21 * 0x371097e7 + 0x4bf53;
          local_78._2_1_ = (byte)((uint)iVar26 >> 8);
          local_78._3_1_ = (byte)iVar26;
          local_78._1_1_ = (byte)((uint)iVar26 >> 0x10);
          local_78._2_1_ = local_78._2_1_ ^ (byte)local_78;
          local_78._0_1_ = (byte)((uint)iVar26 >> 0x18);
          local_78._1_1_ = local_78._1_1_ ^ local_78._2_1_;
          local_78 = CONCAT13(local_78._0_1_ ^ local_78._1_1_,
                              CONCAT12(local_78._1_1_,local_78._2_2_));
          if ((bVar3 & 2) == 0) {
            puVar33 = (ushort *)((int)puVar33 + (uint)*(ushort *)pfVar21 * iVar17 + iVar25);
          }
          else {
            puVar33 = (ushort *)
                      ((int)puVar32 +
                      iVar17 * ((local_78 >> 0x10) -
                               ((local_78 >> 0x10) / (uint)*puVar32) * (uint)*puVar32));
            local_78 = local_78 * 0x343fd + 0x269ec3;
          }
          pfVar21 = (float *)(puVar33 + 2);
          cVar4 = *(char *)(pfVar27 + uVar19 * 2);
          uVar23 = local_74;
          if (cVar4 != '\0') {
            uVar23 = local_74 * 0x343fd + 0x269ec3;
          }
          cVar5 = *(char *)(pfVar21 + uVar19 * 2);
          uVar22 = local_78;
          if (cVar5 != '\0') {
            uVar22 = local_78 * 0x343fd + 0x269ec3;
          }
          for (uVar19 = 1; uVar19 <= uVar24; uVar19 = (uVar19 & 0x7fff) << 1) {
            if ((uVar34 & uVar19) != 0) {
              pfVar1 = pfVar27 + 1;
              fVar7 = *pfVar27;
              pfVar27 = pfVar27 + 2;
              fVar7 = fVar7 + *pfVar1 * (float)((double)CONCAT44(0x43300000,uVar23 >> 0x10) - dVar38
                                               );
              if (cVar4 != '\0' && (local_74 & 0x10000) == 0) {
                fVar7 = -fVar7;
              }
              pfVar1 = pfVar21 + 1;
              fVar8 = *pfVar21;
              pfVar21 = pfVar21 + 2;
              fVar8 = fVar8 + *pfVar1 * (float)((double)CONCAT44(0x43300000,uVar22 >> 0x10) - dVar38
                                               );
              if (cVar5 != '\0' && (local_78 & 0x10000) == 0) {
                fVar8 = -fVar8;
              }
              bVar2 = *pbVar29;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar7 = fVar7 + fVar6 * fVar6 * (fVar12 - fVar13 * fVar6) * (fVar8 - fVar7);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar10 = FLOAT_805778a8;
                  }
                  else {
                    fVar10 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar11 = FLOAT_805778a8;
                  }
                  else {
                    fVar11 = FLOAT_805778d4;
                  }
                  fVar7 = fVar7 + fVar6 * (fVar8 - fVar7) *
                                  (fVar10 + fVar6 * fVar6 * ((fVar10 + fVar11) - fVar13) +
                                            fVar6 * (fVar12 + (fVar14 * fVar10 - fVar11)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar7 = fVar7 + fVar6 * (fVar8 - fVar7);
              }
              else if (2 < (bVar2 & 3)) {
                fVar7 = FLOAT_805778a8;
              }
              *pfVar36 = fVar7;
            }
            pbVar29 = pbVar29 + 1;
            pfVar36 = pfVar36 + 1;
            if ((*(byte *)(iVar16 + 4) & 4) == 0) {
              uVar23 = uVar23 * 0x343fd + 0x269ec3;
              uVar22 = uVar22 * 0x343fd + 0x269ec3;
            }
          }
        }
        else {
          iVar26 = param_4 * 0x3f81f635 + (uint)*(ushort *)(iVar16 + 6) * 0x30a74193 +
                   uVar15 * 0x7b929 + (uint)*(ushort *)pfVar21 * 0x371097e7 + 0x4bf53;
          local_70._2_1_ = (byte)((uint)iVar26 >> 8);
          local_70._3_1_ = (byte)iVar26;
          local_70._1_1_ = (byte)((uint)iVar26 >> 0x10);
          local_70._2_1_ = local_70._2_1_ ^ (byte)local_70;
          local_70._0_1_ = (byte)((uint)iVar26 >> 0x18);
          local_70._1_1_ = local_70._1_1_ ^ local_70._2_1_;
          local_70 = CONCAT13(local_70._0_1_ ^ local_70._1_1_,
                              CONCAT12(local_70._1_1_,local_70._2_2_));
          if ((bVar3 & 2) == 0) {
            puVar33 = (ushort *)((int)puVar33 + (uint)*(ushort *)pfVar21 * iVar17 + iVar25);
          }
          else {
            puVar33 = (ushort *)
                      ((int)puVar32 +
                      iVar17 * ((local_70 >> 0x10) -
                               ((local_70 >> 0x10) / (uint)*puVar32) * (uint)*puVar32));
            local_70 = local_70 * 0x343fd + 0x269ec3;
          }
          pfVar21 = (float *)(puVar33 + 2);
          cVar4 = *(char *)(pfVar21 + uVar19 * 2);
          uVar23 = local_70;
          if (cVar4 != '\0') {
            uVar23 = local_70 * 0x343fd + 0x269ec3;
          }
          for (uVar22 = 1; uVar22 <= uVar24; uVar22 = (uVar22 & 0x7fff) << 1) {
            if ((uVar34 & uVar22) != 0) {
              pfVar1 = pfVar21 + 1;
              fVar7 = *pfVar21;
              pfVar21 = pfVar21 + 2;
              fVar7 = fVar7 + *pfVar1 * (float)((double)CONCAT44(0x43300000,uVar23 >> 0x10) - dVar38
                                               );
              if (cVar4 != '\0' && (local_70 & 0x10000) == 0) {
                fVar7 = -fVar7;
              }
              bVar2 = *pbVar29;
              fVar8 = *pfVar27;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar8 = fVar8 + fVar6 * fVar6 * (fVar12 - fVar13 * fVar6) * (fVar7 - fVar8);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar10 = FLOAT_805778a8;
                  }
                  else {
                    fVar10 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar11 = FLOAT_805778a8;
                  }
                  else {
                    fVar11 = FLOAT_805778d4;
                  }
                  fVar8 = fVar8 + fVar6 * (fVar7 - fVar8) *
                                  (fVar10 + fVar6 * fVar6 * ((fVar10 + fVar11) - fVar13) +
                                            fVar6 * (fVar12 + (fVar14 * fVar10 - fVar11)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar8 = fVar8 + fVar6 * (fVar7 - fVar8);
              }
              else if (2 < (bVar2 & 3)) {
                fVar8 = FLOAT_805778a8;
              }
              *pfVar36 = fVar8;
              pfVar27 = pfVar27 + 1;
            }
            pbVar29 = pbVar29 + 1;
            pfVar36 = pfVar36 + 1;
            if ((*(byte *)(iVar16 + 4) & 4) == 0) {
              uVar23 = uVar23 * 0x343fd + 0x269ec3;
            }
          }
        }
      }
      else {
        for (uVar23 = 1; uVar23 <= uVar24; uVar23 = (uVar23 & 0x7fff) << 1) {
          if ((uVar34 & uVar23) != 0) {
            fVar7 = *pfVar27;
            fVar8 = *pfVar21;
            if (fVar7 != fVar8) {
              bVar2 = *pbVar29;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar7 = fVar7 + fVar6 * fVar6 * (fVar12 - fVar13 * fVar6) * (fVar8 - fVar7);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar10 = FLOAT_805778a8;
                  }
                  else {
                    fVar10 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar11 = FLOAT_805778a8;
                  }
                  else {
                    fVar11 = FLOAT_805778d4;
                  }
                  fVar7 = fVar7 + fVar6 * (fVar8 - fVar7) *
                                  (fVar10 + fVar6 * fVar6 * ((fVar10 + fVar11) - fVar13) +
                                            fVar6 * (fVar12 + (fVar14 * fVar10 - fVar11)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar7 = fVar7 + fVar6 * (fVar8 - fVar7);
              }
              else if (2 < (bVar2 & 3)) {
                fVar7 = FLOAT_805778a8;
              }
            }
            *pfVar36 = fVar7;
            pfVar27 = pfVar27 + 1;
            pfVar21 = pfVar21 + 1;
          }
          pbVar29 = pbVar29 + 1;
          pfVar36 = pfVar36 + 1;
        }
      }
    }
  }
  FUN_80255a40();
  return;
}



// ===== 803172b4 FUN_803172b4 =====

/* WARNING: Removing unreachable block (ram,0x80317868) */
/* WARNING: Removing unreachable block (ram,0x803172c4) */

void FUN_803172b4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  ushort *puVar18;
  ushort *puVar19;
  double dVar20;
  undefined8 uVar21;
  byte local_58;
  byte bStack_57;
  byte bStack_56;
  byte bStack_55;
  
  uVar21 = FUN_802559fc();
  iVar10 = (int)((ulonglong)uVar21 >> 0x20);
  iVar8 = (int)uVar21;
  bVar1 = *(byte *)(iVar10 + 4);
  iVar4 = *(int *)(iVar10 + 0xc);
  puVar19 = (ushort *)(iVar10 + 0x20);
  iVar5 = *(int *)(iVar10 + 0x14);
  puVar18 = (ushort *)((int)puVar19 + *(int *)(iVar10 + 0x10) + iVar4);
  uVar9 = 0;
  if (((bVar1 & 0x20) == 0) && (*(byte *)(iVar10 + 5) < 2)) {
    if ((bVar1 & 0x80) == 0) {
      uVar14 = (uint)*(ushort *)(iVar10 + 8);
      if (param_3 < uVar14) {
        uVar14 = param_3 & 0xffff;
      }
    }
    else {
      uVar14 = (*(ushort *)(iVar10 + 8) * param_3) / param_5 & 0xffff;
    }
  }
  else if ((bVar1 & 0x80) == 0) {
    uVar14 = (uint)*(ushort *)(iVar10 + 8);
    if ((uVar14 < 2) || ((bVar1 & 0x40) == 0)) {
      uVar9 = param_3 / uVar14;
      if (((bVar1 & 0x20) == 0) && (*(byte *)(iVar10 + 5) <= uVar9)) {
        uVar9 = *(byte *)(iVar10 + 5) - 1 & 0xff;
      }
      else {
        uVar14 = param_3 - uVar9 * uVar14 & 0xffff;
      }
    }
    else {
      uVar14 = uVar14 - 1;
      uVar9 = param_3 / uVar14;
      if ((bVar1 & 0x20) == 0) {
        bVar1 = *(byte *)(iVar10 + 5);
        if (bVar1 <= uVar9) {
          uVar12 = countLeadingZeros(bVar1 & 1);
          uVar9 = bVar1 - 1 & 0xff;
          uVar14 = uVar14 & 0xffff & ~-(uVar12 >> 5 & 1);
          goto LAB_803175cc;
        }
      }
      if ((uVar9 & 1) == 0) {
        uVar14 = param_3 - uVar9 * uVar14 & 0xffff;
      }
      else {
        uVar14 = uVar14 * (uVar9 + 1) - param_3 & 0xffff;
      }
    }
  }
  else if (param_3 < param_5) {
    uVar14 = (uint)*(ushort *)(iVar10 + 8);
    if ((uVar14 < 2) || ((bVar1 & 0x40) == 0)) {
      dVar20 = (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar10 + 5)) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0) /
                       (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0)));
      uVar9 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                           DOUBLE_805778b0) * dVar20) /
                                   (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0)));
      uVar14 = (uint)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0
                                             ) * dVar20) -
                     (float)((double)CONCAT44(0x43300000,uVar9 * uVar14) - DOUBLE_805778b0));
    }
    else {
      uVar14 = uVar14 - 1;
      bVar1 = *(byte *)(iVar10 + 5);
      uVar17 = (uint)bVar1;
      uVar12 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0)
                                    * ((FLOAT_805778c0 +
                                       (float)((double)CONCAT44(0x43300000,uVar14 ^ 0x80000000) -
                                              DOUBLE_805778b8) *
                                       (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b0
                                              )) /
                                      (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0
                                             ))));
      uVar9 = uVar12 / uVar14;
      if (uVar9 < uVar17) {
        if ((uVar9 & 1) == 0) {
          uVar14 = uVar12 - uVar9 * uVar14 & 0xffff;
        }
        else {
          uVar14 = uVar14 * (uVar9 + 1) - uVar12 & 0xffff;
        }
      }
      else {
        uVar12 = countLeadingZeros(bVar1 & 1);
        uVar9 = uVar17 - 1 & 0xff;
        uVar14 = uVar14 & 0xffff & ~-(uVar12 >> 5 & 1);
      }
    }
  }
  else {
    if (((bVar1 & 0x40) == 0) || ((*(byte *)(iVar10 + 5) & 1) != 0)) {
      uVar14 = (uint)*(ushort *)(iVar10 + 8);
    }
    else {
      uVar14 = 0;
    }
    uVar9 = *(byte *)(iVar10 + 5) - 1 & 0xff;
  }
LAB_803175cc:
  bVar1 = *(byte *)(iVar10 + 1);
  if (bVar1 == 0x6c) {
    puVar7 = (undefined4 *)(iVar8 + 0x8c);
    iVar6 = 1;
  }
  else if (bVar1 < 0x6c) {
    if (bVar1 != 0x68) goto LAB_80317868;
    puVar7 = (undefined4 *)(iVar8 + 0x88);
    iVar6 = 0;
  }
  else {
    if (bVar1 != 0x70) goto LAB_80317868;
    puVar7 = (undefined4 *)(iVar8 + 0x90);
    iVar6 = 2;
  }
  uVar14 = uVar14 & 0xffff;
  iVar11 = iVar10 + 0x24;
  iVar16 = *puVar19 - 1;
  iVar15 = 0;
  iVar13 = iVar16 / 2;
  if (uVar14 < *(ushort *)(iVar10 + 0x24)) {
    iVar16 = 0;
  }
  else {
    uVar12 = (uint)*(ushort *)(iVar11 + iVar16 * 0x10);
    if ((uVar14 <= uVar12) && (uVar14 != uVar12)) {
      uVar3 = *(ushort *)(iVar11 + iVar13 * 0x10);
      for (; iVar15 < iVar13; iVar13 = iVar13 / 2) {
        if (uVar14 == uVar3) {
          iVar15 = iVar13;
        }
        else if (uVar3 < uVar14) {
          iVar15 = iVar13;
        }
        else {
          iVar16 = iVar13;
        }
        iVar13 = iVar15 + iVar16;
        uVar3 = *(ushort *)(iVar11 + ((iVar13 - (iVar13 >> 0x1f)) * 8 & 0xfffffff0U));
      }
      iVar16 = iVar15;
    }
  }
  iVar11 = iVar11 + iVar16 * 0x10;
  if (*(byte *)(iVar11 + 2) == 0) {
    uVar12 = (uint)*(byte *)(iVar11 + 0xc);
    uVar9 = (uint)*(byte *)(iVar11 + 0xd);
    uVar14 = (uint)*(ushort *)(iVar11 + 0xe);
  }
  else {
    iVar10 = param_4 * 0x3f81f635 + (uint)*(ushort *)(iVar10 + 6) * 0x30a74193 +
             uVar9 * 0x7b929 + (uint)*(ushort *)(iVar11 + 0xc) * 0x371097e7 + 0x4bf53;
    bStack_56 = (byte)((uint)iVar10 >> 8);
    bStack_55 = (byte)iVar10;
    bStack_57 = (byte)((uint)iVar10 >> 0x10);
    local_58 = (byte)((uint)iVar10 >> 0x18);
    bStack_57 = bStack_57 ^ bStack_56 ^ bStack_55;
    if ((*(byte *)(iVar11 + 2) & 2) == 0) {
      iVar4 = (uint)*(ushort *)(iVar11 + 0xc) * 8 + iVar4;
      bVar1 = *(byte *)((int)puVar19 + iVar4 + 8);
      uVar12 = (uint)*(byte *)((int)puVar19 + iVar4 + 4);
      bVar2 = *(byte *)((int)puVar19 + iVar4 + 5);
      uVar9 = (uint)bVar2;
      uVar14 = (uint)*(ushort *)((int)puVar19 + iVar4 + 6);
      if (bVar1 == 2) {
        uVar9 = bVar2 & 1 | bStack_57 & 2;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          uVar9 = bVar2 & 2 | bStack_57 & 1;
        }
      }
      else if (bVar1 < 4) {
        uVar9 = bStack_57 & 3;
      }
    }
    else {
      uVar9 = (uint)CONCAT11(local_58 ^ bStack_57,bStack_57);
      iVar4 = uVar9 - (uVar9 / *puVar18) * (uint)*puVar18;
      uVar12 = (uint)*(byte *)(puVar18 + iVar4 * 2 + 2);
      uVar9 = (uint)*(byte *)((int)puVar18 + iVar4 * 4 + 5);
      uVar14 = (uint)puVar18[iVar4 * 2 + 3];
    }
  }
  *puVar7 = *(undefined4 *)((int)puVar18 + uVar14 * 4 + iVar5 + 4);
  *(ushort *)(iVar8 + 0x94) =
       *(ushort *)(iVar8 + 0x94) & ~(ushort)(0xf << (iVar6 << 2)) |
       (ushort)((uVar12 & 0xf) << (iVar6 << 2));
  *(byte *)(iVar8 + 0x96) =
       *(byte *)(iVar8 + 0x96) & ~(byte)(3 << (iVar6 << 1)) | (byte)((uVar9 & 3) << (iVar6 << 1));
LAB_80317868:
  FUN_80255a48();
  return;
}



// ===== 80317888 FUN_80317888 =====

void FUN_80317888(int param_1,ushort *param_2,int param_3,int param_4,ushort *param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte local_18;
  byte bStack_17;
  byte bStack_16;
  byte bStack_15;
  
  if (*(byte *)(param_1 + 2) == 0) {
    param_2 = (ushort *)(param_1 + 0xc);
  }
  else {
    iVar3 = param_7 * 0x7b929 + (uint)*(ushort *)(param_1 + 0xc) * 0x371097e7 +
            (int)param_2 * 0x3f81f635 + (uint)*(ushort *)(param_3 + 6) * 0x30a74193 + 0x4bf53;
    bStack_16 = (byte)((uint)iVar3 >> 8);
    bStack_15 = (byte)iVar3;
    bStack_17 = (byte)((uint)iVar3 >> 0x10);
    local_18 = (byte)((uint)iVar3 >> 0x18);
    bStack_17 = bStack_17 ^ bStack_16 ^ bStack_15;
    if ((*(byte *)(param_1 + 2) & 2) != 0) {
      uVar2 = (uint)*param_5;
      if (uVar2 == 0) {
        return;
      }
      uVar1 = (uint)CONCAT11(local_18 ^ bStack_17,bStack_17);
      param_2 = param_5 + (uVar1 - (uVar1 / uVar2) * uVar2) * 6 + 2;
    }
  }
  iVar3 = *(int *)(param_4 + (uint)param_2[5] * 4 + 4);
  if (iVar3 != 0) {
    if (*(char *)(param_2 + 3) == '\0') {
      FUN_803215f8(*(int *)(*(int *)(*(int *)(*(int *)(param_6 + 200) + 0x20) + 0xbc) + 0x20) + 0x10
                   ,param_2,param_6,iVar3,*(undefined2 *)(param_6 + 0xe2),(int *)0x0,(int *)0x0);
    }
    else {
      FUN_80321774(*(int *)(*(int *)(*(int *)(*(int *)(param_6 + 200) + 0x20) + 0xbc) + 0x20) + 0x10
                   ,param_2,param_6,iVar3,*(undefined2 *)(param_6 + 0xe2),(int *)0x0,(int *)0x0);
    }
  }
  return;
}



// ===== 803179ec FUN_803179ec =====

/* WARNING: Removing unreachable block (ram,0x8031876c) */
/* WARNING: Removing unreachable block (ram,0x803179fc) */

void FUN_803179ec(undefined4 param_1,undefined4 param_2,uint param_3,ushort *param_4,uint param_5)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ushort *puVar18;
  ushort *puVar19;
  double dVar20;
  undefined8 uVar21;
  
  uVar21 = FUN_802559e8();
  iVar4 = (int)((ulonglong)uVar21 >> 0x20);
  iVar5 = (int)uVar21;
  bVar2 = *(byte *)(iVar4 + 4);
  puVar19 = (ushort *)(iVar4 + 0x20);
  puVar18 = (ushort *)((int)puVar19 + *(int *)(iVar4 + 0x10) + *(int *)(iVar4 + 0xc));
  iVar17 = (int)puVar18 + *(int *)(iVar4 + 0x14);
  uVar15 = 0;
  bVar1 = false;
  if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar4 + 5) < 2)) {
    if ((bVar2 & 0x80) == 0) {
      uVar16 = (uint)*(ushort *)(iVar4 + 8);
      if (param_3 < uVar16) {
        uVar16 = param_3 & 0xffff;
      }
    }
    else {
      uVar16 = (*(ushort *)(iVar4 + 8) * param_3) / param_5 & 0xffff;
    }
  }
  else if ((bVar2 & 0x80) == 0) {
    uVar16 = (uint)*(ushort *)(iVar4 + 8);
    if ((uVar16 < 2) || ((bVar2 & 0x40) == 0)) {
      uVar15 = param_3 / uVar16;
      if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar4 + 5) <= uVar15)) {
        uVar15 = *(byte *)(iVar4 + 5) - 1 & 0xff;
      }
      else {
        uVar16 = param_3 - uVar15 * uVar16 & 0xffff;
      }
    }
    else {
      uVar16 = uVar16 - 1;
      uVar15 = param_3 / uVar16;
      if ((bVar2 & 0x20) == 0) {
        uVar13 = (uint)*(byte *)(iVar4 + 5);
        if (uVar13 <= uVar15) {
          if ((*(byte *)(iVar4 + 5) & 1) == 0) {
            if ((uVar15 == uVar13) && (param_3 == uVar15 * uVar16)) {
              bVar1 = true;
            }
            uVar16 = 0;
          }
          else {
            uVar16 = uVar16 & 0xffff;
          }
          uVar15 = uVar13 - 1 & 0xff;
          goto LAB_80317d28;
        }
      }
      if ((uVar15 & 1) == 0) {
        uVar16 = param_3 - uVar15 * uVar16 & 0xffff;
      }
      else {
        uVar16 = uVar16 * (uVar15 + 1) - param_3 & 0xffff;
      }
    }
  }
  else if (param_3 < param_5) {
    uVar16 = (uint)*(ushort *)(iVar4 + 8);
    if ((uVar16 < 2) || ((bVar2 & 0x40) == 0)) {
      dVar20 = (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar4 + 5)) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar16) - DOUBLE_805778b0) /
                       (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0)));
      uVar15 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                            DOUBLE_805778b0) * dVar20) /
                                    (float)((double)CONCAT44(0x43300000,uVar16) - DOUBLE_805778b0)))
      ;
      uVar16 = (uint)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0
                                             ) * dVar20) -
                     (float)((double)CONCAT44(0x43300000,uVar15 * uVar16) - DOUBLE_805778b0));
    }
    else {
      uVar16 = uVar16 - 1;
      bVar2 = *(byte *)(iVar4 + 5);
      uVar14 = (uint)bVar2;
      uVar13 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0)
                                    * ((FLOAT_805778c0 +
                                       (float)((double)CONCAT44(0x43300000,uVar16 ^ 0x80000000) -
                                              DOUBLE_805778b8) *
                                       (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0
                                              )) /
                                      (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0
                                             ))));
      uVar15 = uVar13 / uVar16;
      if (uVar15 < uVar14) {
        if ((uVar15 & 1) == 0) {
          uVar16 = uVar13 - uVar15 * uVar16 & 0xffff;
        }
        else {
          uVar16 = uVar16 * (uVar15 + 1) - uVar13 & 0xffff;
        }
      }
      else {
        bVar1 = (bVar2 & 1) != 0;
        if (bVar1) {
          uVar16 = uVar16 & 0xffff;
        }
        else {
          uVar16 = 0;
        }
        bVar1 = !bVar1 && param_3 == param_5 - 1;
        uVar15 = uVar14 - 1 & 0xff;
      }
    }
  }
  else {
    if (((bVar2 & 0x40) == 0) || ((*(byte *)(iVar4 + 5) & 1) != 0)) {
      uVar16 = (uint)*(ushort *)(iVar4 + 8);
    }
    else {
      uVar16 = 0;
    }
    uVar15 = *(byte *)(iVar4 + 5) - 1 & 0xff;
  }
LAB_80317d28:
  bVar2 = *(byte *)(iVar4 + 4);
  uVar13 = 0;
  if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar4 + 5) < 2)) {
    if ((bVar2 & 0x80) == 0) {
      uVar14 = (uint)*(ushort *)(iVar4 + 8);
      if (param_3 + 1 < uVar14) {
        uVar14 = param_3 + 1 & 0xffff;
      }
    }
    else {
      uVar14 = ((uint)*(ushort *)(iVar4 + 8) * (param_3 + 1)) / param_5 & 0xffff;
    }
  }
  else if ((bVar2 & 0x80) == 0) {
    uVar14 = (uint)*(ushort *)(iVar4 + 8);
    if ((uVar14 < 2) || ((bVar2 & 0x40) == 0)) {
      uVar13 = (param_3 + 1) / uVar14;
      if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar4 + 5) <= uVar13)) {
        uVar13 = *(byte *)(iVar4 + 5) - 1 & 0xff;
      }
      else {
        uVar14 = (param_3 + 1) - uVar13 * uVar14 & 0xffff;
      }
    }
    else {
      uVar14 = uVar14 - 1;
      uVar13 = (param_3 + 1) / uVar14;
      if ((bVar2 & 0x20) == 0) {
        bVar2 = *(byte *)(iVar4 + 5);
        if (bVar2 <= uVar13) {
          uVar9 = countLeadingZeros(bVar2 & 1);
          uVar13 = bVar2 - 1 & 0xff;
          uVar14 = uVar14 & 0xffff & ~-(uVar9 >> 5 & 1);
          goto LAB_80318014;
        }
      }
      if ((uVar13 & 1) == 0) {
        uVar14 = (param_3 + 1) - uVar13 * uVar14 & 0xffff;
      }
      else {
        uVar14 = (uVar14 * (uVar13 + 1) + -1) - param_3 & 0xffff;
      }
    }
  }
  else if (param_3 + 1 < param_5) {
    uVar14 = (uint)*(ushort *)(iVar4 + 8);
    if ((uVar14 < 2) || ((bVar2 & 0x40) == 0)) {
      dVar20 = (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar4 + 5)) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0) /
                       (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0)));
      uVar13 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3 + 1
                                                                             ) - DOUBLE_805778b0) *
                                            dVar20) /
                                    (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0)))
      ;
      uVar14 = (uint)((float)((double)(float)((double)CONCAT44(0x43300000,param_3 + 1) -
                                             DOUBLE_805778b0) * dVar20) -
                     (float)((double)CONCAT44(0x43300000,uVar13 * uVar14) - DOUBLE_805778b0));
    }
    else {
      uVar14 = uVar14 - 1;
      bVar2 = *(byte *)(iVar4 + 5);
      uVar7 = (uint)bVar2;
      uVar9 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,param_3 + 1) -
                                           DOUBLE_805778b0) *
                                   ((FLOAT_805778c0 +
                                    (float)((double)(CONCAT44(0x43300000,uVar14) ^ 0x80000000) -
                                           DOUBLE_805778b8) *
                                    (float)((double)CONCAT44(0x43300000,uVar7) - DOUBLE_805778b0)) /
                                   (float)((double)CONCAT44(0x43300000,param_5) - DOUBLE_805778b0)))
                          );
      uVar13 = uVar9 / uVar14;
      if (uVar13 < uVar7) {
        if ((uVar13 & 1) == 0) {
          uVar14 = uVar9 - uVar13 * uVar14 & 0xffff;
        }
        else {
          uVar14 = uVar14 * (uVar13 + 1) - uVar9 & 0xffff;
        }
      }
      else {
        uVar9 = countLeadingZeros(bVar2 & 1);
        uVar13 = uVar7 - 1 & 0xff;
        uVar14 = uVar14 & 0xffff & ~-(uVar9 >> 5 & 1);
      }
    }
  }
  else {
    if (((bVar2 & 0x40) == 0) || ((*(byte *)(iVar4 + 5) & 1) != 0)) {
      uVar14 = (uint)*(ushort *)(iVar4 + 8);
    }
    else {
      uVar14 = 0;
    }
    uVar13 = *(byte *)(iVar4 + 5) - 1 & 0xff;
  }
LAB_80318014:
  puVar12 = (ushort *)(iVar4 + 0x24);
  if (uVar15 == uVar13) {
    if ((uVar16 & 0xffff) == (uVar14 & 0xffff)) {
      if (!bVar1) goto LAB_8031876c;
      uVar14 = 1;
    }
    uVar13 = uVar16 & 0xffff;
    if (uVar13 < (uVar14 & 0xffff)) {
      iVar8 = 0;
      iVar10 = *puVar19 - 1;
      iVar6 = iVar10 / 2;
      if ((uVar13 < *puVar12) || (uVar13 == *puVar12)) {
        iVar10 = 0;
      }
      else if (uVar13 <= puVar12[iVar10 * 0xc]) {
        uVar3 = puVar12[iVar6 * 0xc];
        while (iVar8 < iVar6) {
          if (uVar13 == uVar3) {
            iVar10 = iVar6;
          }
          else if (uVar3 < uVar13) {
            iVar8 = iVar6;
          }
          else {
            iVar10 = iVar6;
          }
          iVar6 = (iVar8 + iVar10) / 2;
          uVar3 = puVar12[iVar6 * 0xc];
        }
        iVar10 = iVar8;
      }
      puVar12 = puVar12 + iVar10 * 0xc;
      for (; iVar10 < (int)(uint)*puVar19; iVar10 = iVar10 + 1) {
        if ((uVar16 & 0xffff) <= (uint)*puVar12) {
          if ((uVar14 & 0xffff) <= (uint)*puVar12) break;
          FUN_80317888((int)puVar12,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        }
        puVar12 = puVar12 + 0xc;
      }
    }
    else {
      iVar8 = 0;
      iVar10 = *puVar19 - 1;
      iVar6 = iVar10 / 2;
      if (uVar13 < *puVar12) {
        iVar10 = 0;
      }
      else if ((uVar13 <= puVar12[iVar10 * 0xc]) && (uVar13 != puVar12[iVar10 * 0xc])) {
        uVar3 = puVar12[iVar6 * 0xc];
        while (iVar8 < iVar6) {
          if (uVar13 == uVar3) {
            iVar8 = iVar6;
          }
          else if (uVar3 < uVar13) {
            iVar8 = iVar6;
          }
          else {
            iVar10 = iVar6;
          }
          iVar6 = (iVar8 + iVar10) / 2;
          uVar3 = puVar12[iVar6 * 0xc];
        }
        iVar10 = iVar8;
      }
      puVar12 = puVar12 + iVar10 * 0xc;
      for (; -1 < iVar10; iVar10 = iVar10 + -1) {
        if ((uint)*puVar12 <= (uVar16 & 0xffff)) {
          if ((uint)*puVar12 <= (uVar14 & 0xffff)) break;
          FUN_80317888((int)puVar12,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        }
        puVar12 = puVar12 + -0xc;
      }
    }
  }
  else if ((*(byte *)(iVar4 + 4) & 0x40) == 0) {
    uVar9 = uVar16 & 0xffff;
    iVar8 = 0;
    iVar10 = *puVar19 - 1;
    iVar6 = iVar10 / 2;
    if ((uVar9 < *puVar12) || (uVar9 == *puVar12)) {
      iVar10 = 0;
    }
    else if (uVar9 <= puVar12[iVar10 * 0xc]) {
      uVar3 = puVar12[iVar6 * 0xc];
      while (iVar8 < iVar6) {
        if (uVar9 == uVar3) {
          iVar10 = iVar6;
        }
        else if (uVar3 < uVar9) {
          iVar8 = iVar6;
        }
        else {
          iVar10 = iVar6;
        }
        iVar6 = (iVar8 + iVar10) / 2;
        uVar3 = puVar12[iVar6 * 0xc];
      }
      iVar10 = iVar8;
    }
    puVar11 = puVar12 + iVar10 * 0xc;
    for (; uVar9 = uVar15, iVar10 < (int)(uint)*puVar19; iVar10 = iVar10 + 1) {
      if ((uVar16 & 0xffff) <= (uint)*puVar11) {
        FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
      }
      puVar11 = puVar11 + 0xc;
    }
    while (uVar9 = uVar9 + 1, uVar9 < uVar13) {
      puVar11 = puVar12;
      for (iVar8 = 0; iVar8 < (int)(uint)*puVar19; iVar8 = iVar8 + 1) {
        FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        puVar11 = puVar11 + 0xc;
      }
    }
    iVar8 = 0;
    for (; (iVar8 < (int)(uint)*puVar19 && ((uint)*puVar12 < (uVar14 & 0xffff)));
        puVar12 = puVar12 + 0xc) {
      FUN_80317888((int)puVar12,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
      iVar8 = iVar8 + 1;
    }
  }
  else {
    uVar9 = uVar15;
    if ((uVar15 & 1) == 0) {
      uVar7 = uVar16 & 0xffff;
      iVar8 = 0;
      iVar10 = *puVar19 - 1;
      iVar6 = iVar10 / 2;
      if ((uVar7 < *puVar12) || (uVar7 == *puVar12)) {
        iVar10 = 0;
      }
      else if (uVar7 <= puVar12[iVar10 * 0xc]) {
        uVar3 = puVar12[iVar6 * 0xc];
        while (iVar8 < iVar6) {
          if (uVar7 == uVar3) {
            iVar10 = iVar6;
          }
          else if (uVar3 < uVar7) {
            iVar8 = iVar6;
          }
          else {
            iVar10 = iVar6;
          }
          iVar6 = (iVar8 + iVar10) / 2;
          uVar3 = puVar12[iVar6 * 0xc];
        }
        iVar10 = iVar8;
      }
      puVar11 = puVar12 + iVar10 * 0xc;
      for (; iVar10 < (int)(uint)*puVar19; iVar10 = iVar10 + 1) {
        if ((uVar16 & 0xffff) <= (uint)*puVar11) {
          if ((uint)*puVar11 == *(ushort *)(iVar4 + 8) - 1) break;
          FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        }
        puVar11 = puVar11 + 0xc;
      }
    }
    else {
      uVar7 = uVar16 & 0xffff;
      iVar8 = 0;
      iVar10 = *puVar19 - 1;
      iVar6 = iVar10 / 2;
      if (uVar7 < *puVar12) {
        iVar10 = 0;
      }
      else if ((uVar7 <= puVar12[iVar10 * 0xc]) && (uVar7 != puVar12[iVar10 * 0xc])) {
        uVar3 = puVar12[iVar6 * 0xc];
        while (iVar8 < iVar6) {
          if (uVar7 == uVar3) {
            iVar8 = iVar6;
          }
          else if (uVar3 < uVar7) {
            iVar8 = iVar6;
          }
          else {
            iVar10 = iVar6;
          }
          iVar6 = (iVar8 + iVar10) / 2;
          uVar3 = puVar12[iVar6 * 0xc];
        }
        iVar10 = iVar8;
      }
      puVar11 = puVar12 + iVar10 * 0xc;
      for (; -1 < iVar10; iVar10 = iVar10 + -1) {
        if ((uint)*puVar11 <= (uVar16 & 0xffff)) {
          if (*puVar11 == 0) break;
          FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        }
        puVar11 = puVar11 + -0xc;
      }
    }
    while (uVar9 = uVar9 + 1, uVar9 < uVar13) {
      if ((uVar15 & 1) == 0) {
        iVar8 = 0;
        for (puVar11 = puVar12;
            (iVar8 < (int)(uint)*puVar19 && ((uint)*puVar11 != *(ushort *)(iVar4 + 8) - 1));
            puVar11 = puVar11 + 0xc) {
          FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
          iVar8 = iVar8 + 1;
        }
      }
      else {
        iVar8 = *puVar19 - 1;
        for (puVar11 = puVar12 + iVar8 * 0xc; (-1 < iVar8 && (*puVar11 != 0));
            puVar11 = puVar11 + -0xc) {
          FUN_80317888((int)puVar11,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
          iVar8 = iVar8 + -1;
        }
      }
    }
    if ((uVar13 & 1) == 0) {
      iVar8 = 0;
      for (; (iVar8 < (int)(uint)*puVar19 && ((uint)*puVar12 < (uVar14 & 0xffff)));
          puVar12 = puVar12 + 0xc) {
        FUN_80317888((int)puVar12,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        iVar8 = iVar8 + 1;
      }
    }
    else {
      iVar8 = *puVar19 - 1;
      for (puVar12 = puVar12 + iVar8 * 0xc; (-1 < iVar8 && ((uVar14 & 0xffff) < (uint)*puVar12));
          puVar12 = puVar12 + -0xc) {
        FUN_80317888((int)puVar12,param_4,iVar4,iVar17,puVar18,iVar5,uVar15);
        iVar8 = iVar8 + -1;
      }
    }
  }
LAB_8031876c:
  FUN_80255a34();
  return;
}



// ===== 8031878c FUN_8031878c =====

/* WARNING: Removing unreachable block (ram,0x80318ab4) */
/* WARNING: Removing unreachable block (ram,0x8031879c) */

void FUN_8031878c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  float fVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a00();
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  puVar10 = (undefined1 *)uVar13;
  uVar11 = (uint)*(byte *)(iVar6 + 3);
  bVar4 = (&DAT_8039d850)[uVar11];
  bVar5 = (&DAT_8039d950)[uVar11];
  if (bVar4 != 0) {
    uVar9 = (uint)*(ushort *)(iVar6 + 8);
    if (uVar9 < 2) {
      uVar9 = 0;
    }
    else {
      bVar2 = *(byte *)(iVar6 + 4);
      if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar6 + 5) < 2)) {
        if ((bVar2 & 0x80) == 0) {
          if (param_3 < uVar9 - 1) {
            uVar9 = param_3 & 0xffff;
          }
          else {
            uVar9 = uVar9 - 1 & 0xffff;
          }
        }
        else if (param_4 == 1) {
          uVar9 = uVar9 - 1 & 0xffff;
        }
        else {
          uVar9 = uVar9 - 1 ^ 0x80000000;
          fVar1 = (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                  ((float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_805778b8) /
                  (float)((double)CONCAT44(0x43300000,param_4 + -1) - DOUBLE_805778b0));
          if ((float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_805778b8) < fVar1) {
            fVar1 = (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_805778b8);
          }
          uVar9 = (uint)fVar1;
        }
      }
      else if ((bVar2 & 0x80) == 0) {
        uVar9 = uVar9 - 1;
        uVar8 = param_3 / uVar9;
        if ((bVar2 & 0x40) == 0) {
          if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar6 + 5) <= uVar8)) {
            uVar9 = uVar9 & 0xffff;
          }
          else {
            uVar9 = param_3 - uVar8 * uVar9 & 0xffff;
          }
        }
        else if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar6 + 5) <= uVar8)) {
          if ((*(byte *)(iVar6 + 5) & 1) == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = uVar9 & 0xffff;
          }
        }
        else if ((uVar8 & 1) == 0) {
          uVar9 = param_3 - uVar8 * uVar9 & 0xffff;
        }
        else {
          uVar9 = uVar9 * (uVar8 + 1) - param_3 & 0xffff;
        }
      }
      else if (param_3 < param_4 - 1U) {
        uVar9 = uVar9 - 1;
        dVar12 = (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar6 + 5)) -
                                 DOUBLE_805778b0) *
                         ((float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - DOUBLE_805778b8)
                         / (float)((double)CONCAT44(0x43300000,param_4 - 1U) - DOUBLE_805778b0)));
        uVar8 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                             DOUBLE_805778b0) * dVar12) /
                                     (float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) -
                                            DOUBLE_805778b8)));
        fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                       dVar12) -
                (float)((double)CONCAT44(0x43300000,uVar8 * uVar9) - DOUBLE_805778b0);
        if ((bVar2 & 0x40) == 0) {
          uVar9 = (uint)fVar1;
        }
        else {
          uVar9 = (uint)((float)((double)(CONCAT44(0x43300000,uVar9) ^ 0x80000000) - DOUBLE_805778b8
                                ) - fVar1);
          if ((uVar8 & 1) == 0) {
            uVar9 = (uint)fVar1;
          }
        }
      }
      else if (((bVar2 & 0x40) == 0) || ((*(byte *)(iVar6 + 5) & 1) != 0)) {
        uVar9 = uVar9 - 1 & 0xffff;
      }
      else {
        uVar9 = 0;
      }
    }
    puVar7 = (undefined1 *)(iVar6 + 0x20 + (uint)bVar4 * (uVar9 & 0xffff));
    for (uVar9 = 1; uVar9 <= bVar5; uVar9 = (uVar9 & 0x7fff) << 1) {
      if ((uVar11 & uVar9) != 0) {
        uVar3 = *puVar7;
        puVar7 = puVar7 + 1;
        *puVar10 = uVar3;
      }
      puVar10 = puVar10 + 1;
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 80318ad4 FUN_80318ad4 =====

/* WARNING: Removing unreachable block (ram,0x80318e00) */
/* WARNING: Removing unreachable block (ram,0x80318ae4) */

void FUN_80318ad4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a00();
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  puVar10 = (undefined4 *)uVar13;
  uVar11 = (uint)*(byte *)(iVar6 + 3);
  bVar3 = (&DAT_8039d850)[uVar11];
  bVar4 = (&DAT_8039d950)[uVar11];
  if (bVar3 != 0) {
    uVar9 = (uint)*(ushort *)(iVar6 + 8);
    if (uVar9 < 2) {
      uVar9 = 0;
    }
    else {
      bVar2 = *(byte *)(iVar6 + 4);
      if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar6 + 5) < 2)) {
        if ((bVar2 & 0x80) == 0) {
          if (param_3 < uVar9 - 1) {
            uVar9 = param_3 & 0xffff;
          }
          else {
            uVar9 = uVar9 - 1 & 0xffff;
          }
        }
        else if (param_4 == 1) {
          uVar9 = uVar9 - 1 & 0xffff;
        }
        else {
          uVar9 = uVar9 - 1 ^ 0x80000000;
          fVar1 = (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                  ((float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_805778b8) /
                  (float)((double)CONCAT44(0x43300000,param_4 + -1) - DOUBLE_805778b0));
          if ((float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_805778b8) < fVar1) {
            fVar1 = (float)((double)CONCAT44(0x43300000,uVar9) - DOUBLE_805778b8);
          }
          uVar9 = (uint)fVar1;
        }
      }
      else if ((bVar2 & 0x80) == 0) {
        uVar9 = uVar9 - 1;
        uVar8 = param_3 / uVar9;
        if ((bVar2 & 0x40) == 0) {
          if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar6 + 5) <= uVar8)) {
            uVar9 = uVar9 & 0xffff;
          }
          else {
            uVar9 = param_3 - uVar8 * uVar9 & 0xffff;
          }
        }
        else if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar6 + 5) <= uVar8)) {
          if ((*(byte *)(iVar6 + 5) & 1) == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = uVar9 & 0xffff;
          }
        }
        else if ((uVar8 & 1) == 0) {
          uVar9 = param_3 - uVar8 * uVar9 & 0xffff;
        }
        else {
          uVar9 = uVar9 * (uVar8 + 1) - param_3 & 0xffff;
        }
      }
      else if (param_3 < param_4 - 1U) {
        uVar9 = uVar9 - 1;
        dVar12 = (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar6 + 5)) -
                                 DOUBLE_805778b0) *
                         ((float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) - DOUBLE_805778b8)
                         / (float)((double)CONCAT44(0x43300000,param_4 - 1U) - DOUBLE_805778b0)));
        uVar8 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                             DOUBLE_805778b0) * dVar12) /
                                     (float)((double)CONCAT44(0x43300000,uVar9 ^ 0x80000000) -
                                            DOUBLE_805778b8)));
        fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                       dVar12) -
                (float)((double)CONCAT44(0x43300000,uVar8 * uVar9) - DOUBLE_805778b0);
        if ((bVar2 & 0x40) == 0) {
          uVar9 = (uint)fVar1;
        }
        else {
          uVar9 = (uint)((float)((double)(CONCAT44(0x43300000,uVar9) ^ 0x80000000) - DOUBLE_805778b8
                                ) - fVar1);
          if ((uVar8 & 1) == 0) {
            uVar9 = (uint)fVar1;
          }
        }
      }
      else if (((bVar2 & 0x40) == 0) || ((*(byte *)(iVar6 + 5) & 1) != 0)) {
        uVar9 = uVar9 - 1 & 0xffff;
      }
      else {
        uVar9 = 0;
      }
    }
    puVar7 = (undefined4 *)(iVar6 + 0x20 + (uint)bVar3 * (uVar9 & 0xffff) * 4);
    for (uVar9 = 1; uVar9 <= bVar4; uVar9 = (uVar9 & 0x7fff) << 1) {
      if ((uVar11 & uVar9) != 0) {
        uVar5 = *puVar7;
        puVar7 = puVar7 + 1;
        *puVar10 = uVar5;
      }
      puVar10 = puVar10 + 1;
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 80318e20 FUN_80318e20 =====

/* WARNING: Removing unreachable block (ram,0x80318edc) */

undefined4 FUN_80318e20(float *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar1 = param_1[1];
  fVar4 = *param_1;
  fVar2 = param_1[2];
  if ((fVar1 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar1)) {
    uVar3 = 3;
  }
  else if (((param_2 & 1) == 0) || (FLOAT_805778e8 <= fVar1)) {
    if (((param_2 & 2) == 0) || (fVar1 <= FLOAT_805778e8)) {
      if ((fVar4 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar4)) {
        uVar3 = 3;
      }
      else if ((fVar2 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar2)) {
        uVar3 = 3;
      }
      else {
        fVar2 = fVar2 * fVar2 + fVar4 * fVar4 + fVar1 * fVar1;
        if (fVar2 <= FLOAT_805778e4) {
          if (FLOAT_805778e4 == fVar2) {
            uVar3 = 1;
          }
          else if ((param_2 == 0) || (FLOAT_805778e8 != fVar1)) {
            uVar3 = 2;
          }
          else {
            uVar3 = 1;
          }
        }
        else {
          uVar3 = 3;
        }
      }
    }
    else {
      uVar3 = 3;
    }
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}



// ===== 80318f38 FUN_80318f38 =====

undefined4 FUN_80318f38(float *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  
  bVar1 = false;
  fVar2 = *param_1;
  fVar5 = param_1[1];
  fVar3 = param_1[2];
  if ((fVar2 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar2)) {
    uVar4 = 3;
  }
  else {
    if ((FLOAT_805778e4 == fVar2) || (FLOAT_805778e0 == fVar2)) {
      bVar1 = true;
    }
    if ((fVar5 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar5)) {
      uVar4 = 3;
    }
    else {
      if ((FLOAT_805778e4 == fVar5) || (FLOAT_805778e0 == fVar5)) {
        bVar1 = true;
      }
      if ((fVar3 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar3)) {
        uVar4 = 3;
      }
      else if ((bVar1) || ((FLOAT_805778e4 == fVar3 || (FLOAT_805778e0 == fVar3)))) {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
    }
  }
  return uVar4;
}



// ===== 80319018 FUN_80319018 =====

undefined4 FUN_80319018(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar1 = param_1[1];
  fVar4 = *param_1;
  fVar2 = param_1[2];
  if ((fVar1 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar1)) {
    uVar3 = 3;
  }
  else if ((fVar4 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar4)) {
    uVar3 = 3;
  }
  else if ((fVar2 < FLOAT_805778e0) || (FLOAT_805778e4 < fVar2)) {
    uVar3 = 3;
  }
  else {
    fVar2 = fVar4 * fVar4 + fVar2 * fVar2;
    if (fVar2 <= FLOAT_805778e4) {
      if (FLOAT_805778e4 == fVar2) {
        uVar3 = 1;
      }
      else if ((FLOAT_805778e0 == fVar1) || (FLOAT_805778e4 == fVar1)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 3;
    }
  }
  return uVar3;
}



// ===== 803190e0 FUN_803190e0 =====

undefined4 FUN_803190e0(float *param_1,int param_2)

{
  undefined4 uVar1;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_2 == 1) {
    local_18 = *param_1;
    local_10 = -param_1[1];
    local_14 = param_1[2];
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      local_18 = *param_1;
      local_14 = param_1[1];
      local_10 = param_1[2];
    }
  }
  else if (param_2 < 3) {
    local_14 = *param_1;
    local_18 = -param_1[1];
    local_10 = param_1[2];
  }
  if (local_14 <= FLOAT_805778e8) {
    if (FLOAT_805778e8 <= local_14) {
      if ((local_18 < FLOAT_805778e0) || (FLOAT_805778e4 < local_18)) {
        uVar1 = 4;
      }
      else if ((local_10 < FLOAT_805778e0) || (FLOAT_805778e4 < local_10)) {
        uVar1 = 4;
      }
      else if (local_18 * local_18 + local_10 * local_10 <= FLOAT_805778e4) {
        uVar1 = 1;
      }
      else {
        uVar1 = 4;
      }
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}



// ===== 803191ec FUN_803191ec =====

undefined4 FUN_803191ec(float *param_1,int param_2)

{
  undefined4 uVar1;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_2 == 1) {
    local_18 = *param_1;
    local_10 = -param_1[1];
    local_14 = param_1[2];
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      local_18 = *param_1;
      local_14 = param_1[1];
      local_10 = param_1[2];
    }
  }
  else if (param_2 < 3) {
    local_14 = *param_1;
    local_18 = -param_1[1];
    local_10 = param_1[2];
  }
  if (local_14 <= FLOAT_805778e8) {
    if (FLOAT_805778e8 <= local_14) {
      if ((local_18 < FLOAT_805778e0) || (FLOAT_805778e4 < local_18)) {
        uVar1 = 4;
      }
      else if ((local_10 < FLOAT_805778e0) || (FLOAT_805778e4 < local_10)) {
        uVar1 = 4;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}



// ===== 803192dc FUN_803192dc =====

undefined4 FUN_803192dc(float *param_1,int param_2)

{
  undefined4 uVar1;
  float local_14;
  
  if (param_2 == 1) {
    local_14 = param_1[2];
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      local_14 = param_1[1];
    }
  }
  else if (param_2 < 3) {
    local_14 = *param_1;
  }
  if (local_14 <= FLOAT_805778e8) {
    if (FLOAT_805778e8 <= local_14) {
      uVar1 = 1;
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



// ===== 8031938c FUN_8031938c =====

/* WARNING: Removing unreachable block (ram,0x80319814) */
/* WARNING: Removing unreachable block (ram,0x803195bc) */
/* WARNING: Removing unreachable block (ram,0x803195b0) */
/* WARNING: Removing unreachable block (ram,0x803195ac) */
/* WARNING: Removing unreachable block (ram,0x803195a4) */
/* WARNING: Removing unreachable block (ram,0x80319598) */
/* WARNING: Removing unreachable block (ram,0x80319590) */
/* WARNING: Removing unreachable block (ram,0x80319658) */
/* WARNING: Removing unreachable block (ram,0x8031964c) */
/* WARNING: Removing unreachable block (ram,0x80319648) */
/* WARNING: Removing unreachable block (ram,0x80319640) */
/* WARNING: Removing unreachable block (ram,0x80319634) */
/* WARNING: Removing unreachable block (ram,0x8031962c) */
/* WARNING: Removing unreachable block (ram,0x80319728) */
/* WARNING: Removing unreachable block (ram,0x8031971c) */
/* WARNING: Removing unreachable block (ram,0x80319718) */
/* WARNING: Removing unreachable block (ram,0x80319710) */
/* WARNING: Removing unreachable block (ram,0x80319704) */
/* WARNING: Removing unreachable block (ram,0x803196fc) */
/* WARNING: Removing unreachable block (ram,0x803197c4) */
/* WARNING: Removing unreachable block (ram,0x803197b8) */
/* WARNING: Removing unreachable block (ram,0x803197b4) */
/* WARNING: Removing unreachable block (ram,0x803197ac) */
/* WARNING: Removing unreachable block (ram,0x803197a0) */
/* WARNING: Removing unreachable block (ram,0x80319798) */
/* WARNING: Removing unreachable block (ram,0x803193bc) */
/* WARNING: Removing unreachable block (ram,0x80319450) */
/* WARNING: Removing unreachable block (ram,0x80319444) */
/* WARNING: Removing unreachable block (ram,0x80319440) */
/* WARNING: Removing unreachable block (ram,0x80319438) */
/* WARNING: Removing unreachable block (ram,0x8031942c) */
/* WARNING: Removing unreachable block (ram,0x80319424) */
/* WARNING: Removing unreachable block (ram,0x803194ec) */
/* WARNING: Removing unreachable block (ram,0x803194e0) */
/* WARNING: Removing unreachable block (ram,0x803194dc) */
/* WARNING: Removing unreachable block (ram,0x803194d4) */
/* WARNING: Removing unreachable block (ram,0x803194c8) */
/* WARNING: Removing unreachable block (ram,0x803194c0) */
/* WARNING: Removing unreachable block (ram,0x8031939c) */

double FUN_8031938c(float *param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
                   float *param_6,float *param_7,float *param_8,float *param_9)

{
  byte bVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  
  fVar7 = FLOAT_805778f0;
  bVar1 = *(byte *)(param_2 + 0x2a);
  if (bVar1 == 1) {
    if ((FLOAT_805778f0 <= ABS(param_4[2])) || (FLOAT_805778f0 <= ABS(param_3[2]))) {
      if ((param_4[2] <= FLOAT_805778e8) || (FLOAT_805778f0 <= param_3[2])) {
        if ((FLOAT_805778e8 <= param_4[2]) || (param_3[2] <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          uVar2 = *(ushort *)(param_2 + 0x2c);
          fVar5 = param_4[1];
          dVar8 = (double)(-param_4[2] / param_6[2]);
          fVar6 = param_3[1];
          fVar3 = param_3[2];
          fVar4 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
          param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
          fVar3 = FLOAT_805778e0;
          if ((uVar2 & 2) != 0) {
            param_7[2] = param_7[2] * FLOAT_805778e0;
            param_6[2] = param_6[2] * fVar3;
            param_8[2] = param_8[2] - fVar7;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
      else {
        uVar2 = *(ushort *)(param_2 + 0x2c);
        fVar5 = param_4[1];
        dVar8 = (double)(-param_4[2] / param_6[2]);
        fVar6 = param_3[1];
        fVar3 = param_3[2];
        fVar4 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
        param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
        fVar3 = FLOAT_805778e0;
        if ((uVar2 & 2) != 0) {
          param_7[2] = param_7[2] * FLOAT_805778e0;
          param_6[2] = param_6[2] * fVar3;
          param_8[2] = param_8[2] + fVar7;
        }
        FUN_8023411c(param_1,param_8,param_9);
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else if (bVar1 == 0) {
    if ((FLOAT_805778f0 <= ABS(param_4[1])) || (FLOAT_805778f0 <= ABS(param_3[1]))) {
      if ((param_4[1] <= FLOAT_805778e8) || (FLOAT_805778f0 <= param_3[1])) {
        if ((FLOAT_805778e8 <= param_4[1]) || (param_3[1] <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          uVar2 = *(ushort *)(param_2 + 0x2c);
          fVar5 = param_4[1];
          dVar8 = (double)(-param_4[1] / param_6[1]);
          fVar6 = param_3[1];
          fVar3 = param_3[2];
          fVar4 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
          param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
          fVar3 = FLOAT_805778e0;
          if ((uVar2 & 2) != 0) {
            param_7[1] = param_7[1] * FLOAT_805778e0;
            param_6[1] = param_6[1] * fVar3;
            param_8[1] = param_8[1] - fVar7;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
      else {
        uVar2 = *(ushort *)(param_2 + 0x2c);
        fVar5 = param_4[1];
        dVar8 = (double)(-param_4[1] / param_6[1]);
        fVar6 = param_3[1];
        fVar3 = param_3[2];
        fVar4 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
        param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
        fVar3 = FLOAT_805778e0;
        if ((uVar2 & 2) != 0) {
          param_7[1] = param_7[1] * FLOAT_805778e0;
          param_6[1] = param_6[1] * fVar3;
          param_8[1] = param_8[1] + fVar7;
        }
        FUN_8023411c(param_1,param_8,param_9);
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else if (bVar1 < 3) {
    if ((FLOAT_805778f0 <= ABS(*param_4)) || (FLOAT_805778f0 <= ABS(*param_3))) {
      if ((*param_4 <= FLOAT_805778e8) || (FLOAT_805778f0 <= *param_3)) {
        if ((FLOAT_805778e8 <= *param_4) || (*param_3 <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          uVar2 = *(ushort *)(param_2 + 0x2c);
          fVar5 = param_4[1];
          dVar8 = (double)(-*param_4 / *param_6);
          fVar6 = param_3[1];
          fVar3 = param_3[2];
          fVar4 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
          param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
          fVar3 = FLOAT_805778e0;
          if ((uVar2 & 2) != 0) {
            *param_7 = *param_7 * FLOAT_805778e0;
            *param_6 = *param_6 * fVar3;
            *param_8 = *param_8 - fVar7;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
      else {
        uVar2 = *(ushort *)(param_2 + 0x2c);
        fVar5 = param_4[1];
        dVar8 = (double)(-*param_4 / *param_6);
        fVar6 = param_3[1];
        fVar3 = param_3[2];
        fVar4 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar8 + (double)fVar5);
        param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar8 + (double)fVar4);
        fVar3 = FLOAT_805778e0;
        if ((uVar2 & 2) != 0) {
          *param_7 = *param_7 * FLOAT_805778e0;
          *param_6 = *param_6 * fVar3;
          *param_8 = *param_8 + fVar7;
        }
        FUN_8023411c(param_1,param_8,param_9);
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else {
    dVar8 = (double)FLOAT_805778ec;
  }
  return dVar8;
}



// ===== 8031982c FUN_8031982c =====

/* WARNING: Removing unreachable block (ram,0x80319dbc) */
/* WARNING: Removing unreachable block (ram,0x80319b80) */
/* WARNING: Removing unreachable block (ram,0x80319b6c) */
/* WARNING: Removing unreachable block (ram,0x80319b68) */
/* WARNING: Removing unreachable block (ram,0x80319b60) */
/* WARNING: Removing unreachable block (ram,0x80319b50) */
/* WARNING: Removing unreachable block (ram,0x80319b4c) */
/* WARNING: Removing unreachable block (ram,0x80319ab8) */
/* WARNING: Removing unreachable block (ram,0x80319aa4) */
/* WARNING: Removing unreachable block (ram,0x80319aa0) */
/* WARNING: Removing unreachable block (ram,0x80319a98) */
/* WARNING: Removing unreachable block (ram,0x80319a88) */
/* WARNING: Removing unreachable block (ram,0x80319a84) */
/* WARNING: Removing unreachable block (ram,0x80319d44) */
/* WARNING: Removing unreachable block (ram,0x80319d30) */
/* WARNING: Removing unreachable block (ram,0x80319d2c) */
/* WARNING: Removing unreachable block (ram,0x80319d24) */
/* WARNING: Removing unreachable block (ram,0x80319d14) */
/* WARNING: Removing unreachable block (ram,0x80319d10) */
/* WARNING: Removing unreachable block (ram,0x80319c7c) */
/* WARNING: Removing unreachable block (ram,0x80319c68) */
/* WARNING: Removing unreachable block (ram,0x80319c64) */
/* WARNING: Removing unreachable block (ram,0x80319c5c) */
/* WARNING: Removing unreachable block (ram,0x80319c4c) */
/* WARNING: Removing unreachable block (ram,0x80319c48) */
/* WARNING: Removing unreachable block (ram,0x8031985c) */
/* WARNING: Removing unreachable block (ram,0x803199bc) */
/* WARNING: Removing unreachable block (ram,0x803199a8) */
/* WARNING: Removing unreachable block (ram,0x803199a4) */
/* WARNING: Removing unreachable block (ram,0x8031999c) */
/* WARNING: Removing unreachable block (ram,0x8031998c) */
/* WARNING: Removing unreachable block (ram,0x80319988) */
/* WARNING: Removing unreachable block (ram,0x803198f4) */
/* WARNING: Removing unreachable block (ram,0x803198e0) */
/* WARNING: Removing unreachable block (ram,0x803198dc) */
/* WARNING: Removing unreachable block (ram,0x803198d4) */
/* WARNING: Removing unreachable block (ram,0x803198c4) */
/* WARNING: Removing unreachable block (ram,0x803198c0) */
/* WARNING: Removing unreachable block (ram,0x8031983c) */

double FUN_8031982c(float *param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
                   float *param_6,float *param_7,float *param_8,float *param_9)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  
  fVar7 = FLOAT_805778f4;
  fVar6 = FLOAT_805778f0;
  bVar1 = *(byte *)(param_2 + 0x2a);
  if (bVar1 == 1) {
    if ((FLOAT_805778f0 <= ABS(param_4[2])) || (FLOAT_805778f0 <= ABS(param_3[2]))) {
      if ((param_4[2] <= FLOAT_805778e8) || (FLOAT_805778f0 <= param_3[2])) {
        if ((FLOAT_805778e8 <= param_4[2]) || (param_3[2] <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          fVar4 = param_4[1];
          fVar5 = param_3[1];
          dVar8 = (double)(-param_4[2] / param_6[2]);
          fVar2 = param_3[2];
          fVar3 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
          param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
          fVar2 = FLOAT_805778e0;
          if ((fVar7 <= ABS(*param_8)) || (fVar7 <= ABS(param_8[1]))) {
            dVar8 = (double)FLOAT_805778ec;
          }
          else {
            if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
              param_7[2] = param_7[2] * FLOAT_805778e0;
              param_6[2] = param_6[2] * fVar2;
              param_8[2] = param_8[2] - fVar6;
            }
            FUN_8023411c(param_1,param_8,param_9);
          }
        }
      }
      else {
        fVar4 = param_4[1];
        fVar5 = param_3[1];
        dVar8 = (double)(-param_4[2] / param_6[2]);
        fVar2 = param_3[2];
        fVar3 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
        param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
        fVar2 = FLOAT_805778e0;
        if ((fVar7 <= ABS(*param_8)) || (fVar7 <= ABS(param_8[1]))) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
            param_7[2] = param_7[2] * FLOAT_805778e0;
            param_6[2] = param_6[2] * fVar2;
            param_8[2] = param_8[2] + fVar6;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else if (bVar1 == 0) {
    if ((FLOAT_805778f0 <= ABS(param_4[1])) || (FLOAT_805778f0 <= ABS(param_3[1]))) {
      if ((param_4[1] <= FLOAT_805778e8) || (FLOAT_805778f0 <= param_3[1])) {
        if ((FLOAT_805778e8 <= param_4[1]) || (param_3[1] <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          fVar4 = param_4[1];
          fVar5 = param_3[1];
          dVar8 = (double)(-param_4[1] / param_6[1]);
          fVar2 = param_3[2];
          fVar3 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
          param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
          fVar2 = FLOAT_805778e0;
          if ((fVar7 <= ABS(*param_8)) || (fVar7 <= ABS(param_8[2]))) {
            dVar8 = (double)FLOAT_805778ec;
          }
          else {
            if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
              param_7[1] = param_7[1] * FLOAT_805778e0;
              param_6[1] = param_6[1] * fVar2;
              param_8[1] = param_8[1] - fVar6;
            }
            FUN_8023411c(param_1,param_8,param_9);
          }
        }
      }
      else {
        fVar4 = param_4[1];
        fVar5 = param_3[1];
        dVar8 = (double)(-param_4[1] / param_6[1]);
        fVar2 = param_3[2];
        fVar3 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
        param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
        fVar2 = FLOAT_805778e0;
        if ((fVar7 <= ABS(*param_8)) || (fVar7 <= ABS(param_8[2]))) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
            param_7[1] = param_7[1] * FLOAT_805778e0;
            param_6[1] = param_6[1] * fVar2;
            param_8[1] = param_8[1] + fVar6;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else if (bVar1 < 3) {
    if ((FLOAT_805778f0 <= ABS(*param_4)) || (FLOAT_805778f0 <= ABS(*param_3))) {
      if ((*param_4 <= FLOAT_805778e8) || (FLOAT_805778f0 <= *param_3)) {
        if ((FLOAT_805778e8 <= *param_4) || (*param_3 <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          fVar4 = param_4[1];
          fVar5 = param_3[1];
          dVar8 = (double)(-*param_4 / *param_6);
          fVar2 = param_3[2];
          fVar3 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
          param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
          fVar2 = FLOAT_805778e0;
          if ((fVar7 <= ABS(param_8[1])) || (fVar7 <= ABS(param_8[2]))) {
            dVar8 = (double)FLOAT_805778ec;
          }
          else {
            if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
              *param_7 = *param_7 * FLOAT_805778e0;
              *param_6 = *param_6 * fVar2;
              *param_8 = *param_8 - fVar6;
            }
            FUN_8023411c(param_1,param_8,param_9);
          }
        }
      }
      else {
        fVar4 = param_4[1];
        fVar5 = param_3[1];
        dVar8 = (double)(-*param_4 / *param_6);
        fVar2 = param_3[2];
        fVar3 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
        param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
        fVar2 = FLOAT_805778e0;
        if ((fVar7 <= ABS(param_8[1])) || (fVar7 <= ABS(param_8[2]))) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
            *param_7 = *param_7 * FLOAT_805778e0;
            *param_6 = *param_6 * fVar2;
            *param_8 = *param_8 + fVar6;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else {
    dVar8 = (double)FLOAT_805778ec;
  }
  return dVar8;
}



// ===== 80319dd4 FUN_80319dd4 =====

/* WARNING: Removing unreachable block (ram,0x8031a34c) */
/* WARNING: Removing unreachable block (ram,0x8031a124) */
/* WARNING: Removing unreachable block (ram,0x8031a108) */
/* WARNING: Removing unreachable block (ram,0x8031a104) */
/* WARNING: Removing unreachable block (ram,0x8031a0fc) */
/* WARNING: Removing unreachable block (ram,0x8031a0ec) */
/* WARNING: Removing unreachable block (ram,0x8031a0e8) */
/* WARNING: Removing unreachable block (ram,0x8031a060) */
/* WARNING: Removing unreachable block (ram,0x8031a044) */
/* WARNING: Removing unreachable block (ram,0x8031a040) */
/* WARNING: Removing unreachable block (ram,0x8031a038) */
/* WARNING: Removing unreachable block (ram,0x8031a028) */
/* WARNING: Removing unreachable block (ram,0x8031a024) */
/* WARNING: Removing unreachable block (ram,0x8031a2d8) */
/* WARNING: Removing unreachable block (ram,0x8031a2c4) */
/* WARNING: Removing unreachable block (ram,0x8031a2c0) */
/* WARNING: Removing unreachable block (ram,0x8031a2b8) */
/* WARNING: Removing unreachable block (ram,0x8031a2a8) */
/* WARNING: Removing unreachable block (ram,0x8031a2a4) */
/* WARNING: Removing unreachable block (ram,0x8031a214) */
/* WARNING: Removing unreachable block (ram,0x8031a200) */
/* WARNING: Removing unreachable block (ram,0x8031a1fc) */
/* WARNING: Removing unreachable block (ram,0x8031a1f4) */
/* WARNING: Removing unreachable block (ram,0x8031a1e4) */
/* WARNING: Removing unreachable block (ram,0x8031a1e0) */
/* WARNING: Removing unreachable block (ram,0x80319e04) */
/* WARNING: Removing unreachable block (ram,0x80319f60) */
/* WARNING: Removing unreachable block (ram,0x80319f4c) */
/* WARNING: Removing unreachable block (ram,0x80319f48) */
/* WARNING: Removing unreachable block (ram,0x80319f40) */
/* WARNING: Removing unreachable block (ram,0x80319f30) */
/* WARNING: Removing unreachable block (ram,0x80319f2c) */
/* WARNING: Removing unreachable block (ram,0x80319e9c) */
/* WARNING: Removing unreachable block (ram,0x80319e88) */
/* WARNING: Removing unreachable block (ram,0x80319e84) */
/* WARNING: Removing unreachable block (ram,0x80319e7c) */
/* WARNING: Removing unreachable block (ram,0x80319e6c) */
/* WARNING: Removing unreachable block (ram,0x80319e68) */
/* WARNING: Removing unreachable block (ram,0x80319de4) */

double FUN_80319dd4(float *param_1,int param_2,float *param_3,float *param_4,undefined4 param_5,
                   float *param_6,float *param_7,float *param_8,float *param_9)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  
  fVar7 = FLOAT_805778f8;
  fVar6 = FLOAT_805778f0;
  bVar1 = *(byte *)(param_2 + 0x2a);
  if (bVar1 == 1) {
    if ((FLOAT_805778f0 <= ABS(param_4[2])) || (FLOAT_805778f0 <= ABS(param_3[2]))) {
      if ((param_4[2] <= FLOAT_805778e8) || (FLOAT_805778f0 <= param_3[2])) {
        if ((FLOAT_805778e8 <= param_4[2]) || (param_3[2] <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          fVar4 = param_4[1];
          fVar5 = param_3[1];
          dVar8 = (double)(-param_4[2] / param_6[2]);
          fVar2 = param_3[2];
          fVar3 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
          param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
          fVar2 = FLOAT_805778e0;
          if (fVar7 <= *param_8 * *param_8 + param_8[1] * param_8[1]) {
            dVar8 = (double)FLOAT_805778ec;
          }
          else {
            if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
              param_7[2] = param_7[2] * FLOAT_805778e0;
              param_6[2] = param_6[2] * fVar2;
              param_8[2] = param_8[2] - fVar6;
            }
            FUN_8023411c(param_1,param_8,param_9);
          }
        }
      }
      else {
        fVar4 = param_4[1];
        fVar5 = param_3[1];
        dVar8 = (double)(-param_4[2] / param_6[2]);
        fVar2 = param_3[2];
        fVar3 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
        param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
        fVar2 = FLOAT_805778e0;
        if (fVar7 <= *param_8 * *param_8 + param_8[1] * param_8[1]) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
            param_7[2] = param_7[2] * FLOAT_805778e0;
            param_6[2] = param_6[2] * fVar2;
            param_8[2] = param_8[2] + fVar6;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else if (bVar1 == 0) {
    if ((FLOAT_805778f0 <= ABS(param_4[1])) || (FLOAT_805778f0 <= ABS(param_3[1]))) {
      if ((param_4[1] <= FLOAT_805778e8) || (FLOAT_805778f0 <= param_3[1])) {
        if ((FLOAT_805778e8 <= param_4[1]) || (param_3[1] <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          fVar4 = param_4[1];
          fVar5 = param_3[1];
          dVar8 = (double)(-param_4[1] / param_6[1]);
          fVar2 = param_3[2];
          fVar3 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
          param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
          fVar2 = FLOAT_805778e0;
          if (fVar7 <= *param_8 * *param_8 + param_8[2] * param_8[2]) {
            dVar8 = (double)FLOAT_805778ec;
          }
          else {
            if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
              param_7[1] = param_7[1] * FLOAT_805778e0;
              param_6[1] = param_6[1] * fVar2;
              param_8[1] = param_8[1] - fVar6;
            }
            FUN_8023411c(param_1,param_8,param_9);
          }
        }
      }
      else {
        fVar4 = param_4[1];
        fVar5 = param_3[1];
        dVar8 = (double)(-param_4[1] / param_6[1]);
        fVar2 = param_3[2];
        fVar3 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
        param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
        fVar2 = FLOAT_805778e0;
        if (fVar7 <= *param_8 * *param_8 + param_8[2] * param_8[2]) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
            param_7[1] = param_7[1] * FLOAT_805778e0;
            param_6[1] = param_6[1] * fVar2;
            param_8[1] = param_8[1] + fVar6;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else if (bVar1 < 3) {
    if ((FLOAT_805778f0 <= ABS(*param_4)) || (FLOAT_805778f0 <= ABS(*param_3))) {
      if ((*param_4 <= FLOAT_805778e8) || (FLOAT_805778f0 <= *param_3)) {
        if ((FLOAT_805778e8 <= *param_4) || (*param_3 <= FLOAT_805778f0)) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          fVar4 = param_4[1];
          fVar5 = param_3[1];
          dVar8 = (double)(-*param_4 / *param_6);
          fVar2 = param_3[2];
          fVar3 = param_4[2];
          *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
          param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
          fVar2 = FLOAT_805778e0;
          if (fVar7 <= param_8[1] * param_8[1] + param_8[2] * param_8[2]) {
            dVar8 = (double)FLOAT_805778ec;
          }
          else {
            if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
              *param_7 = *param_7 * FLOAT_805778e0;
              *param_6 = *param_6 * fVar2;
              *param_8 = *param_8 - fVar6;
            }
            FUN_8023411c(param_1,param_8,param_9);
          }
        }
      }
      else {
        fVar4 = param_4[1];
        fVar5 = param_3[1];
        dVar8 = (double)(-*param_4 / *param_6);
        fVar2 = param_3[2];
        fVar3 = param_4[2];
        *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        param_8[1] = (float)(((double)fVar5 - (double)fVar4) * dVar8 + (double)fVar4);
        param_8[2] = (float)(((double)fVar2 - (double)fVar3) * dVar8 + (double)fVar3);
        fVar2 = FLOAT_805778e0;
        if (fVar7 <= param_8[1] * param_8[1] + param_8[2] * param_8[2]) {
          dVar8 = (double)FLOAT_805778ec;
        }
        else {
          if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
            *param_7 = *param_7 * FLOAT_805778e0;
            *param_6 = *param_6 * fVar2;
            *param_8 = *param_8 + fVar6;
          }
          FUN_8023411c(param_1,param_8,param_9);
        }
      }
    }
    else {
      dVar8 = (double)FLOAT_805778ec;
    }
  }
  else {
    dVar8 = (double)FLOAT_805778ec;
  }
  return dVar8;
}



// ===== 8031a364 FUN_8031a364 =====

/* WARNING: Removing unreachable block (ram,0x8031a97c) */
/* WARNING: Removing unreachable block (ram,0x8031a974) */
/* WARNING: Removing unreachable block (ram,0x8031a96c) */
/* WARNING: Removing unreachable block (ram,0x8031a964) */
/* WARNING: Removing unreachable block (ram,0x8031a95c) */
/* WARNING: Removing unreachable block (ram,0x8031a944) */
/* WARNING: Removing unreachable block (ram,0x8031a93c) */
/* WARNING: Removing unreachable block (ram,0x8031a938) */
/* WARNING: Removing unreachable block (ram,0x8031a930) */
/* WARNING: Removing unreachable block (ram,0x8031a924) */
/* WARNING: Removing unreachable block (ram,0x8031a91c) */
/* WARNING: Removing unreachable block (ram,0x8031a918) */
/* WARNING: Removing unreachable block (ram,0x8031a910) */
/* WARNING: Removing unreachable block (ram,0x8031a904) */
/* WARNING: Removing unreachable block (ram,0x8031a8fc) */
/* WARNING: Removing unreachable block (ram,0x8031a8f4) */
/* WARNING: Removing unreachable block (ram,0x8031a8ec) */
/* WARNING: Removing unreachable block (ram,0x8031a8e8) */
/* WARNING: Removing unreachable block (ram,0x8031a8e0) */
/* WARNING: Removing unreachable block (ram,0x8031a8dc) */
/* WARNING: Removing unreachable block (ram,0x8031a8d4) */
/* WARNING: Removing unreachable block (ram,0x8031a8cc) */
/* WARNING: Removing unreachable block (ram,0x8031a8c8) */
/* WARNING: Removing unreachable block (ram,0x8031a8bc) */
/* WARNING: Removing unreachable block (ram,0x8031a8b0) */
/* WARNING: Removing unreachable block (ram,0x8031a8a8) */
/* WARNING: Removing unreachable block (ram,0x8031a8a0) */
/* WARNING: Removing unreachable block (ram,0x8031a898) */
/* WARNING: Removing unreachable block (ram,0x8031a894) */
/* WARNING: Removing unreachable block (ram,0x8031a88c) */
/* WARNING: Removing unreachable block (ram,0x8031a888) */
/* WARNING: Removing unreachable block (ram,0x8031a880) */
/* WARNING: Removing unreachable block (ram,0x8031a87c) */
/* WARNING: Removing unreachable block (ram,0x8031a870) */
/* WARNING: Removing unreachable block (ram,0x8031a868) */
/* WARNING: Removing unreachable block (ram,0x8031a6f0) */
/* WARNING: Removing unreachable block (ram,0x8031a6e4) */
/* WARNING: Removing unreachable block (ram,0x8031a6e0) */
/* WARNING: Removing unreachable block (ram,0x8031a6d4) */
/* WARNING: Removing unreachable block (ram,0x8031a6c8) */
/* WARNING: Removing unreachable block (ram,0x8031a6c4) */
/* WARNING: Removing unreachable block (ram,0x8031a610) */
/* WARNING: Removing unreachable block (ram,0x8031a604) */
/* WARNING: Removing unreachable block (ram,0x8031a600) */
/* WARNING: Removing unreachable block (ram,0x8031a5f4) */
/* WARNING: Removing unreachable block (ram,0x8031a5e8) */
/* WARNING: Removing unreachable block (ram,0x8031a5e4) */
/* WARNING: Removing unreachable block (ram,0x8031a538) */
/* WARNING: Removing unreachable block (ram,0x8031a52c) */
/* WARNING: Removing unreachable block (ram,0x8031a528) */
/* WARNING: Removing unreachable block (ram,0x8031a51c) */
/* WARNING: Removing unreachable block (ram,0x8031a510) */
/* WARNING: Removing unreachable block (ram,0x8031a50c) */
/* WARNING: Removing unreachable block (ram,0x8031a4b8) */
/* WARNING: Removing unreachable block (ram,0x8031a4ac) */
/* WARNING: Removing unreachable block (ram,0x8031a4a8) */
/* WARNING: Removing unreachable block (ram,0x8031a49c) */
/* WARNING: Removing unreachable block (ram,0x8031a490) */
/* WARNING: Removing unreachable block (ram,0x8031a48c) */
/* WARNING: Removing unreachable block (ram,0x8031a3d8) */
/* WARNING: Removing unreachable block (ram,0x8031a3d0) */
/* WARNING: Removing unreachable block (ram,0x8031a3b8) */
/* WARNING: Removing unreachable block (ram,0x8031a3b0) */
/* WARNING: Removing unreachable block (ram,0x8031a3a8) */
/* WARNING: Removing unreachable block (ram,0x8031a3a0) */
/* WARNING: Removing unreachable block (ram,0x8031a394) */
/* WARNING: Removing unreachable block (ram,0x8031a38c) */
/* WARNING: Removing unreachable block (ram,0x8031a384) */
/* WARNING: Removing unreachable block (ram,0x8031a37c) */
/* WARNING: Removing unreachable block (ram,0x8031a374) */

void FUN_8031a364(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,
                 undefined4 param_5,float *param_6,float *param_7,float *param_8,float *param_9)

{
  char cVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  double dVar9;
  double in_f27;
  double dVar10;
  double in_f28;
  double dVar11;
  double in_f29;
  double dVar12;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar15;
  float fStack_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  uVar15 = FUN_80255a00();
  pfVar7 = (float *)((ulonglong)uVar15 >> 0x20);
  iVar8 = (int)uVar15;
  dVar13 = (double)param_6[2] * (double)param_6[2] + (double)*param_6 * (double)*param_6 +
           (double)param_6[1] * (double)param_6[1];
  dVar9 = (double)FLOAT_805778e8;
  dVar14 = (double)param_4[2] * (double)param_4[2] + (double)*param_4 * (double)*param_4 +
           (double)param_4[1] * (double)param_4[1];
  dVar11 = (double)*param_4 * (double)*param_6 + (double)param_4[1] * (double)param_6[1] +
           (double)param_4[2] * (double)param_6[2];
  dVar12 = (double)FLOAT_805778ec;
  dVar10 = (double)((float)((double)(float)((double)FLOAT_805778fc * dVar11) * dVar11) -
                   (float)((double)FLOAT_805778fc * dVar13) *
                   (float)(dVar14 - (double)FLOAT_805778e4));
  if (dVar9 <= dVar10) {
    if (dVar9 < dVar10) {
      dVar9 = FUN_802eff54(dVar10);
      dVar9 = (double)(float)(dVar10 * dVar9);
    }
    dVar10 = (double)((float)((double)(float)((double)FLOAT_80577900 * dVar11) - dVar9) /
                     (float)((double)FLOAT_805778ec * dVar13));
    dVar9 = (double)((float)((double)(float)((double)FLOAT_80577900 * dVar11) + dVar9) /
                    (float)((double)FLOAT_805778ec * dVar13));
    if (((double)FLOAT_805778e8 < dVar10) && (dVar10 < (double)FLOAT_805778f4)) {
      fVar5 = param_4[1];
      fVar6 = param_3[1];
      cVar1 = *(char *)(iVar8 + 0x2a);
      fVar3 = param_3[2];
      fVar4 = param_4[2];
      *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar10 + (double)*param_4);
      param_8[1] = (float)(((double)fVar6 - (double)fVar5) * dVar10 + (double)fVar5);
      param_8[2] = (float)(((double)fVar3 - (double)fVar4) * dVar10 + (double)fVar4);
      if (((cVar1 != '\x01') || (FLOAT_80577904 <= param_8[1])) &&
         ((cVar1 != '\x02' || (param_8[1] <= FLOAT_805778f0)))) {
        dVar12 = dVar10;
      }
    }
    if ((((double)FLOAT_805778e8 < dVar9) && (dVar9 < (double)FLOAT_805778f4)) && (dVar9 < dVar12))
    {
      local_b8 = (float)(((double)*param_3 - (double)*param_4) * dVar9 + (double)*param_4);
      local_b4 = (float)(((double)param_3[1] - (double)param_4[1]) * dVar9 + (double)param_4[1]);
      local_b0 = (float)(((double)param_3[2] - (double)param_4[2]) * dVar9 + (double)param_4[2]);
      if (((*(char *)(iVar8 + 0x2a) != '\x01') || (FLOAT_80577904 <= local_b4)) &&
         ((*(char *)(iVar8 + 0x2a) != '\x02' || (local_b4 <= FLOAT_805778f0)))) {
        *param_8 = local_b8;
        param_8[1] = local_b4;
        param_8[2] = local_b0;
        dVar12 = dVar9;
      }
    }
    fVar3 = FLOAT_805778f0;
    if (((byte)(*(char *)(iVar8 + 0x2a) - 1U) < 2) &&
       ((FLOAT_805778f0 <= ABS(param_4[1]) || (FLOAT_805778f0 <= ABS(param_3[1]))))) {
      if ((param_4[1] <= FLOAT_805778e8) || (FLOAT_805778f0 <= param_3[1])) {
        if ((param_4[1] < FLOAT_805778e8) && (FLOAT_805778f0 < param_3[1])) {
          dVar9 = (double)(-param_4[1] / param_6[1]);
          local_d0 = (float)(((double)*param_3 - (double)*param_4) * dVar9 + (double)*param_4);
          local_cc = (float)(((double)param_3[1] - (double)param_4[1]) * dVar9 + (double)param_4[1])
          ;
          local_c8 = (float)(((double)param_3[2] - (double)param_4[2]) * dVar9 + (double)param_4[2])
          ;
          if ((dVar9 < dVar12) && (local_d0 * local_d0 + local_c8 * local_c8 < FLOAT_805778f8)) {
            uVar2 = *(ushort *)(iVar8 + 0x2c);
            *param_8 = local_d0;
            param_8[1] = local_cc;
            param_8[2] = local_c8;
            fVar4 = FLOAT_805778e0;
            if ((uVar2 & 2) != 0) {
              param_7[1] = param_7[1] * FLOAT_805778e0;
              param_6[1] = param_6[1] * fVar4;
              param_8[1] = param_8[1] - fVar3;
            }
            FUN_8023411c(pfVar7,param_8,param_9);
            goto LAB_8031a95c;
          }
        }
      }
      else {
        dVar9 = (double)(-param_4[1] / param_6[1]);
        local_c4 = (float)(((double)*param_3 - (double)*param_4) * dVar9 + (double)*param_4);
        local_c0 = (float)(((double)param_3[1] - (double)param_4[1]) * dVar9 + (double)param_4[1]);
        local_bc = (float)(((double)param_3[2] - (double)param_4[2]) * dVar9 + (double)param_4[2]);
        if ((dVar9 < dVar12) && (local_c4 * local_c4 + local_bc * local_bc < FLOAT_805778f8)) {
          uVar2 = *(ushort *)(iVar8 + 0x2c);
          *param_8 = local_c4;
          param_8[1] = local_c0;
          param_8[2] = local_bc;
          fVar4 = FLOAT_805778e0;
          if ((uVar2 & 2) != 0) {
            param_7[1] = param_7[1] * FLOAT_805778e0;
            param_6[1] = param_6[1] * fVar4;
            param_8[1] = param_8[1] + fVar3;
          }
          FUN_8023411c(pfVar7,param_8,param_9);
          goto LAB_8031a95c;
        }
      }
    }
    if (dVar12 < (double)FLOAT_805778ec) {
      if ((*(ushort *)(iVar8 + 0x2c) & 2) != 0) {
        dVar12 = (double)FLOAT_805778e8;
        dVar9 = (double)(FLOAT_805778e4 - param_8[2] * param_8[2]);
        if (dVar12 < dVar9) {
          dVar12 = FUN_802eff54(dVar9);
          dVar12 = (double)(float)(dVar9 * dVar12);
        }
        if (dVar12 <= (double)FLOAT_805778f0) {
          local_a8 = FLOAT_805778e4;
          local_98 = FLOAT_805778e8;
        }
        else {
          local_a8 = (float)((double)param_8[1] / dVar12);
          local_98 = (float)(-(double)*param_8 / dVar12);
        }
        local_a4 = *param_8;
        local_a0 = param_8[2] * local_98;
        local_9c = FLOAT_805778e8;
        local_94 = param_8[1];
        local_90 = -local_a8 * param_8[2];
        local_8c = FLOAT_805778e8;
        local_88 = FLOAT_805778e8;
        local_84 = param_8[2];
        local_80 = (float)dVar12;
        local_7c = FLOAT_805778e8;
        FUN_8023386c(&local_a8,&local_a8);
        FUN_8023411c(&local_a8,param_6,&fStack_dc);
        fVar3 = *param_8;
        fVar5 = param_8[1];
        fVar4 = param_8[2];
        *param_6 = *param_6 - fVar3 * local_d8;
        param_6[1] = param_6[1] - fVar5 * local_d8;
        *param_6 = *param_6 - fVar3 * local_d8;
        param_6[1] = param_6[1] - fVar5 * local_d8;
        param_6[2] = (param_6[2] - fVar4 * local_d8) - fVar4 * local_d8;
        FUN_8023411c(&local_a8,param_7,&fStack_dc);
        fVar3 = *param_8;
        fVar5 = param_8[1];
        dVar12 = (double)FLOAT_805778e4;
        fVar4 = param_8[2];
        *param_7 = *param_7 - fVar3 * local_d8;
        param_7[1] = param_7[1] - fVar5 * local_d8;
        *param_7 = *param_7 - fVar3 * local_d8;
        param_7[1] = param_7[1] - fVar5 * local_d8;
        param_7[2] = (param_7[2] - fVar4 * local_d8) - fVar4 * local_d8;
        fVar4 = FLOAT_8057790c;
        fVar3 = FLOAT_80577908;
        if (dVar14 <= dVar12) {
          fVar3 = param_8[1] * FLOAT_8057790c;
          *param_8 = *param_8 * FLOAT_8057790c;
          param_8[1] = fVar3;
          param_8[2] = param_8[2] * fVar4;
        }
        else {
          fVar4 = param_8[1] * FLOAT_80577908;
          *param_8 = *param_8 * FLOAT_80577908;
          param_8[1] = fVar4;
          param_8[2] = param_8[2] * fVar3;
        }
      }
      FUN_8023411c(pfVar7,param_8,param_9);
    }
  }
LAB_8031a95c:
  FUN_80255a4c();
  return;
}



// ===== 8031a99c FUN_8031a99c =====

/* WARNING: Removing unreachable block (ram,0x8031b150) */
/* WARNING: Removing unreachable block (ram,0x8031b148) */
/* WARNING: Removing unreachable block (ram,0x8031b140) */
/* WARNING: Removing unreachable block (ram,0x8031b138) */
/* WARNING: Removing unreachable block (ram,0x8031b130) */
/* WARNING: Removing unreachable block (ram,0x8031b118) */
/* WARNING: Removing unreachable block (ram,0x8031b110) */
/* WARNING: Removing unreachable block (ram,0x8031b10c) */
/* WARNING: Removing unreachable block (ram,0x8031b104) */
/* WARNING: Removing unreachable block (ram,0x8031b0f8) */
/* WARNING: Removing unreachable block (ram,0x8031b0f0) */
/* WARNING: Removing unreachable block (ram,0x8031b0ec) */
/* WARNING: Removing unreachable block (ram,0x8031b0e4) */
/* WARNING: Removing unreachable block (ram,0x8031b0d8) */
/* WARNING: Removing unreachable block (ram,0x8031b0d0) */
/* WARNING: Removing unreachable block (ram,0x8031b0cc) */
/* WARNING: Removing unreachable block (ram,0x8031b0c4) */
/* WARNING: Removing unreachable block (ram,0x8031b0c0) */
/* WARNING: Removing unreachable block (ram,0x8031b0b8) */
/* WARNING: Removing unreachable block (ram,0x8031b0b0) */
/* WARNING: Removing unreachable block (ram,0x8031b0ac) */
/* WARNING: Removing unreachable block (ram,0x8031b0a4) */
/* WARNING: Removing unreachable block (ram,0x8031b0a0) */
/* WARNING: Removing unreachable block (ram,0x8031b09c) */
/* WARNING: Removing unreachable block (ram,0x8031b094) */
/* WARNING: Removing unreachable block (ram,0x8031b08c) */
/* WARNING: Removing unreachable block (ram,0x8031b080) */
/* WARNING: Removing unreachable block (ram,0x8031b018) */
/* WARNING: Removing unreachable block (ram,0x8031b010) */
/* WARNING: Removing unreachable block (ram,0x8031b00c) */
/* WARNING: Removing unreachable block (ram,0x8031b004) */
/* WARNING: Removing unreachable block (ram,0x8031b000) */
/* WARNING: Removing unreachable block (ram,0x8031aff8) */
/* WARNING: Removing unreachable block (ram,0x8031aff0) */
/* WARNING: Removing unreachable block (ram,0x8031afec) */
/* WARNING: Removing unreachable block (ram,0x8031afe4) */
/* WARNING: Removing unreachable block (ram,0x8031afe0) */
/* WARNING: Removing unreachable block (ram,0x8031afdc) */
/* WARNING: Removing unreachable block (ram,0x8031afd4) */
/* WARNING: Removing unreachable block (ram,0x8031afd0) */
/* WARNING: Removing unreachable block (ram,0x8031afc4) */
/* WARNING: Removing unreachable block (ram,0x8031aeb8) */
/* WARNING: Removing unreachable block (ram,0x8031aeac) */
/* WARNING: Removing unreachable block (ram,0x8031aea8) */
/* WARNING: Removing unreachable block (ram,0x8031ae9c) */
/* WARNING: Removing unreachable block (ram,0x8031ae90) */
/* WARNING: Removing unreachable block (ram,0x8031ae8c) */
/* WARNING: Removing unreachable block (ram,0x8031add8) */
/* WARNING: Removing unreachable block (ram,0x8031adcc) */
/* WARNING: Removing unreachable block (ram,0x8031adc8) */
/* WARNING: Removing unreachable block (ram,0x8031adbc) */
/* WARNING: Removing unreachable block (ram,0x8031adb0) */
/* WARNING: Removing unreachable block (ram,0x8031adac) */
/* WARNING: Removing unreachable block (ram,0x8031acc8) */
/* WARNING: Removing unreachable block (ram,0x8031acbc) */
/* WARNING: Removing unreachable block (ram,0x8031acb8) */
/* WARNING: Removing unreachable block (ram,0x8031acac) */
/* WARNING: Removing unreachable block (ram,0x8031aca0) */
/* WARNING: Removing unreachable block (ram,0x8031ac9c) */
/* WARNING: Removing unreachable block (ram,0x8031abe8) */
/* WARNING: Removing unreachable block (ram,0x8031abdc) */
/* WARNING: Removing unreachable block (ram,0x8031abd8) */
/* WARNING: Removing unreachable block (ram,0x8031abcc) */
/* WARNING: Removing unreachable block (ram,0x8031abc0) */
/* WARNING: Removing unreachable block (ram,0x8031abbc) */
/* WARNING: Removing unreachable block (ram,0x8031ab3c) */
/* WARNING: Removing unreachable block (ram,0x8031ab28) */
/* WARNING: Removing unreachable block (ram,0x8031ab24) */
/* WARNING: Removing unreachable block (ram,0x8031ab1c) */
/* WARNING: Removing unreachable block (ram,0x8031ab14) */
/* WARNING: Removing unreachable block (ram,0x8031ab10) */
/* WARNING: Removing unreachable block (ram,0x8031aae0) */
/* WARNING: Removing unreachable block (ram,0x8031aacc) */
/* WARNING: Removing unreachable block (ram,0x8031aac8) */
/* WARNING: Removing unreachable block (ram,0x8031aac0) */
/* WARNING: Removing unreachable block (ram,0x8031aab8) */
/* WARNING: Removing unreachable block (ram,0x8031aab4) */
/* WARNING: Removing unreachable block (ram,0x8031a9cc) */
/* WARNING: Removing unreachable block (ram,0x8031a9c4) */
/* WARNING: Removing unreachable block (ram,0x8031a9bc) */
/* WARNING: Removing unreachable block (ram,0x8031a9b4) */
/* WARNING: Removing unreachable block (ram,0x8031a9ac) */

void FUN_8031a99c(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,
                 undefined4 param_5,float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  float *pfVar6;
  int iVar7;
  double dVar8;
  double in_f27;
  double dVar9;
  double in_f28;
  double dVar10;
  double in_f29;
  double dVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  uVar14 = FUN_80255a00();
  pfVar6 = (float *)((ulonglong)uVar14 >> 0x20);
  iVar7 = (int)uVar14;
  fVar1 = *param_4;
  fVar2 = *param_6;
  fVar3 = param_4[2];
  fVar4 = param_6[2];
  dVar11 = (double)(fVar1 * fVar1 + fVar3 * fVar3);
  dVar8 = (double)FLOAT_805778e8;
  dVar13 = (double)(fVar2 * fVar2 + fVar4 * fVar4);
  dVar10 = (double)(fVar1 * fVar2 + fVar3 * fVar4);
  dVar12 = (double)FLOAT_805778ec;
  dVar9 = (double)((float)((double)(float)((double)FLOAT_805778fc * dVar10) * dVar10) -
                  (float)((double)FLOAT_805778fc * dVar13) *
                  (float)(dVar11 - (double)FLOAT_805778e4));
  if (dVar8 <= dVar9) {
    if (dVar8 < dVar9) {
      dVar8 = FUN_802eff54(dVar9);
      dVar8 = (double)(float)(dVar9 * dVar8);
    }
    dVar9 = (double)((float)((double)(float)((double)FLOAT_80577900 * dVar10) - dVar8) /
                    (float)((double)FLOAT_805778ec * dVar13));
    dVar8 = (double)((float)((double)(float)((double)FLOAT_80577900 * dVar10) + dVar8) /
                    (float)((double)FLOAT_805778ec * dVar13));
    if (((double)FLOAT_805778e8 < dVar9) && (dVar10 = (double)FLOAT_805778f4, dVar9 < dVar10)) {
      fVar3 = param_4[1];
      fVar4 = param_3[1];
      fVar1 = param_3[2];
      fVar2 = param_4[2];
      *param_8 = (float)(((double)*param_3 - (double)*param_4) * dVar9 + (double)*param_4);
      param_8[1] = (float)(((double)fVar4 - (double)fVar3) * dVar9 + (double)fVar3);
      param_8[2] = (float)(((double)fVar1 - (double)fVar2) * dVar9 + (double)fVar2);
      if (ABS((double)param_8[1]) < dVar10) {
        dVar12 = dVar9;
      }
    }
    if ((((double)FLOAT_805778e8 < dVar8) && (dVar8 < (double)FLOAT_805778f4)) && (dVar8 < dVar12))
    {
      local_7c = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
      local_78 = (float)(((double)param_3[1] - (double)param_4[1]) * dVar8 + (double)param_4[1]);
      local_74 = (float)(((double)param_3[2] - (double)param_4[2]) * dVar8 + (double)param_4[2]);
      if (ABS((double)local_78) < (double)FLOAT_805778f4) {
        *param_8 = local_7c;
        param_8[1] = local_78;
        param_8[2] = local_74;
        dVar12 = dVar8;
      }
    }
    fVar1 = FLOAT_805778f0;
    if ((FLOAT_805778f0 <= ABS(param_4[1] - FLOAT_805778e4)) ||
       (FLOAT_805778f0 <= ABS(param_3[1] - FLOAT_805778e4))) {
      if ((param_4[1] <= FLOAT_805778e4) || (FLOAT_805778f0 + FLOAT_805778e4 <= param_3[1])) {
        if ((param_4[1] < FLOAT_805778e4) && (FLOAT_805778f0 + FLOAT_805778e4 < param_3[1])) {
          dVar8 = (double)((FLOAT_805778e4 - param_4[1]) / param_6[1]);
          local_94 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          local_90 = (float)(((double)param_3[1] - (double)param_4[1]) * dVar8 + (double)param_4[1])
          ;
          local_8c = (float)(((double)param_3[2] - (double)param_4[2]) * dVar8 + (double)param_4[2])
          ;
          if ((dVar8 < dVar12) && (local_94 * local_94 + local_8c * local_8c < FLOAT_805778f8)) {
            uVar5 = *(ushort *)(iVar7 + 0x2c);
            *param_8 = local_94;
            param_8[1] = local_90;
            param_8[2] = local_8c;
            fVar2 = FLOAT_805778e0;
            if ((uVar5 & 2) != 0) {
              param_7[1] = param_7[1] * FLOAT_805778e0;
              param_6[1] = param_6[1] * fVar2;
              param_8[1] = param_8[1] - fVar1;
            }
            FUN_8023411c(pfVar6,param_8,param_9);
            goto LAB_8031b130;
          }
        }
      }
      else {
        dVar8 = (double)((FLOAT_805778e4 - param_4[1]) / param_6[1]);
        local_88 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        local_84 = (float)(((double)param_3[1] - (double)param_4[1]) * dVar8 + (double)param_4[1]);
        local_80 = (float)(((double)param_3[2] - (double)param_4[2]) * dVar8 + (double)param_4[2]);
        if ((dVar8 < dVar12) && (local_88 * local_88 + local_80 * local_80 < FLOAT_805778f8)) {
          uVar5 = *(ushort *)(iVar7 + 0x2c);
          *param_8 = local_88;
          param_8[1] = local_84;
          param_8[2] = local_80;
          fVar2 = FLOAT_805778e0;
          if ((uVar5 & 2) != 0) {
            param_7[1] = param_7[1] * FLOAT_805778e0;
            param_6[1] = param_6[1] * fVar2;
            param_8[1] = param_8[1] + fVar1;
          }
          FUN_8023411c(pfVar6,param_8,param_9);
          goto LAB_8031b130;
        }
      }
    }
    if ((FLOAT_805778f0 <= ABS(param_4[1] - FLOAT_805778e0)) ||
       (FLOAT_805778f0 <= ABS(param_3[1] - FLOAT_805778e0))) {
      if ((param_4[1] <= FLOAT_805778e0) || (FLOAT_805778f0 + FLOAT_805778e0 <= param_3[1])) {
        if ((param_4[1] < FLOAT_805778e0) && (FLOAT_805778f0 + FLOAT_805778e0 < param_3[1])) {
          dVar8 = (double)((FLOAT_805778e0 - param_4[1]) / param_6[1]);
          local_ac = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
          local_a8 = (float)(((double)param_3[1] - (double)param_4[1]) * dVar8 + (double)param_4[1])
          ;
          local_a4 = (float)(((double)param_3[2] - (double)param_4[2]) * dVar8 + (double)param_4[2])
          ;
          if ((dVar8 < dVar12) && (local_ac * local_ac + local_a4 * local_a4 < FLOAT_805778f8)) {
            uVar5 = *(ushort *)(iVar7 + 0x2c);
            *param_8 = local_ac;
            param_8[1] = local_a8;
            param_8[2] = local_a4;
            fVar2 = FLOAT_805778e0;
            if ((uVar5 & 2) != 0) {
              param_7[1] = param_7[1] * FLOAT_805778e0;
              param_6[1] = param_6[1] * fVar2;
              param_8[1] = param_8[1] - fVar1;
            }
            FUN_8023411c(pfVar6,param_8,param_9);
            goto LAB_8031b130;
          }
        }
      }
      else {
        dVar8 = (double)((FLOAT_805778e0 - param_4[1]) / param_6[1]);
        local_a0 = (float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4);
        local_9c = (float)(((double)param_3[1] - (double)param_4[1]) * dVar8 + (double)param_4[1]);
        local_98 = (float)(((double)param_3[2] - (double)param_4[2]) * dVar8 + (double)param_4[2]);
        if ((dVar8 < dVar12) && (local_a0 * local_a0 + local_98 * local_98 < FLOAT_805778f8)) {
          uVar5 = *(ushort *)(iVar7 + 0x2c);
          *param_8 = local_a0;
          param_8[1] = local_9c;
          param_8[2] = local_98;
          fVar2 = FLOAT_805778e0;
          if ((uVar5 & 2) != 0) {
            param_7[1] = param_7[1] * FLOAT_805778e0;
            param_6[1] = param_6[1] * fVar2;
            param_8[1] = param_8[1] + fVar1;
          }
          FUN_8023411c(pfVar6,param_8,param_9);
          goto LAB_8031b130;
        }
      }
    }
    if (dVar12 < (double)FLOAT_805778ec) {
      if ((*(ushort *)(iVar7 + 0x2c) & 2) != 0) {
        dVar12 = (double)(*param_6 * *param_6 + param_6[2] * param_6[2]);
        if ((double)FLOAT_805778e8 < dVar12) {
          FUN_802eff54(dVar12);
        }
        local_b8 = *param_8;
        local_b4 = FLOAT_805778e8;
        dVar8 = (double)(*param_6 * local_b8 + param_6[2] * param_8[2]);
        local_b0 = param_8[2];
        FUN_802343e4(&local_b8,&local_b8);
        dVar12 = (double)FLOAT_805778e8;
        local_b8 = (float)((double)local_b8 * dVar8);
        local_b4 = (float)((double)local_b4 * dVar8);
        local_b0 = (float)((double)local_b0 * dVar8);
        fVar1 = *param_6;
        fVar3 = param_6[1];
        fVar2 = param_6[2];
        *param_6 = fVar1 - local_b8;
        param_6[1] = fVar3 - local_b4;
        param_6[2] = fVar2 - local_b0;
        *param_6 = (fVar1 - local_b8) - local_b8;
        param_6[1] = (fVar3 - local_b4) - local_b4;
        param_6[2] = (fVar2 - local_b0) - local_b0;
        dVar8 = (double)(*param_7 * *param_7 + param_7[2] * param_7[2]);
        if (dVar12 < dVar8) {
          FUN_802eff54(dVar8);
        }
        local_b8 = *param_8;
        local_b4 = FLOAT_805778e8;
        dVar8 = (double)(*param_7 * local_b8 + param_7[2] * param_8[2]);
        local_b0 = param_8[2];
        FUN_802343e4(&local_b8,&local_b8);
        dVar12 = (double)FLOAT_805778e4;
        local_b8 = (float)((double)local_b8 * dVar8);
        local_b4 = (float)((double)local_b4 * dVar8);
        local_b0 = (float)((double)local_b0 * dVar8);
        fVar1 = *param_7;
        fVar3 = param_7[1];
        fVar2 = param_7[2];
        *param_7 = fVar1 - local_b8;
        param_7[1] = fVar3 - local_b4;
        param_7[2] = fVar2 - local_b0;
        *param_7 = (fVar1 - local_b8) - local_b8;
        param_7[1] = (fVar3 - local_b4) - local_b4;
        param_7[2] = (fVar2 - local_b0) - local_b0;
        fVar2 = FLOAT_8057790c;
        fVar1 = FLOAT_80577908;
        if (dVar11 <= dVar12) {
          fVar1 = param_8[1] * FLOAT_8057790c;
          *param_8 = *param_8 * FLOAT_8057790c;
          param_8[1] = fVar1;
          param_8[2] = param_8[2] * fVar2;
        }
        else {
          fVar2 = param_8[1] * FLOAT_80577908;
          *param_8 = *param_8 * FLOAT_80577908;
          param_8[1] = fVar2;
          param_8[2] = param_8[2] * fVar1;
        }
      }
      FUN_8023411c(pfVar6,param_8,param_9);
    }
  }
LAB_8031b130:
  FUN_80255a4c();
  return;
}



// ===== 8031b170 FUN_8031b170 =====

/* WARNING: Removing unreachable block (ram,0x8031b86c) */
/* WARNING: Removing unreachable block (ram,0x8031b864) */
/* WARNING: Removing unreachable block (ram,0x8031b85c) */
/* WARNING: Removing unreachable block (ram,0x8031b854) */
/* WARNING: Removing unreachable block (ram,0x8031b84c) */
/* WARNING: Removing unreachable block (ram,0x8031b844) */
/* WARNING: Removing unreachable block (ram,0x8031b83c) */
/* WARNING: Removing unreachable block (ram,0x8031b520) */
/* WARNING: Removing unreachable block (ram,0x8031b50c) */
/* WARNING: Removing unreachable block (ram,0x8031b508) */
/* WARNING: Removing unreachable block (ram,0x8031b500) */
/* WARNING: Removing unreachable block (ram,0x8031b4f8) */
/* WARNING: Removing unreachable block (ram,0x8031b4f4) */
/* WARNING: Removing unreachable block (ram,0x8031b490) */
/* WARNING: Removing unreachable block (ram,0x8031b47c) */
/* WARNING: Removing unreachable block (ram,0x8031b478) */
/* WARNING: Removing unreachable block (ram,0x8031b470) */
/* WARNING: Removing unreachable block (ram,0x8031b468) */
/* WARNING: Removing unreachable block (ram,0x8031b464) */
/* WARNING: Removing unreachable block (ram,0x8031b400) */
/* WARNING: Removing unreachable block (ram,0x8031b3ec) */
/* WARNING: Removing unreachable block (ram,0x8031b3e8) */
/* WARNING: Removing unreachable block (ram,0x8031b3e0) */
/* WARNING: Removing unreachable block (ram,0x8031b3d8) */
/* WARNING: Removing unreachable block (ram,0x8031b3d4) */
/* WARNING: Removing unreachable block (ram,0x8031b370) */
/* WARNING: Removing unreachable block (ram,0x8031b35c) */
/* WARNING: Removing unreachable block (ram,0x8031b358) */
/* WARNING: Removing unreachable block (ram,0x8031b350) */
/* WARNING: Removing unreachable block (ram,0x8031b348) */
/* WARNING: Removing unreachable block (ram,0x8031b344) */
/* WARNING: Removing unreachable block (ram,0x8031b2e0) */
/* WARNING: Removing unreachable block (ram,0x8031b2cc) */
/* WARNING: Removing unreachable block (ram,0x8031b2c8) */
/* WARNING: Removing unreachable block (ram,0x8031b2c0) */
/* WARNING: Removing unreachable block (ram,0x8031b2b8) */
/* WARNING: Removing unreachable block (ram,0x8031b2b4) */
/* WARNING: Removing unreachable block (ram,0x8031b250) */
/* WARNING: Removing unreachable block (ram,0x8031b23c) */
/* WARNING: Removing unreachable block (ram,0x8031b238) */
/* WARNING: Removing unreachable block (ram,0x8031b230) */
/* WARNING: Removing unreachable block (ram,0x8031b228) */
/* WARNING: Removing unreachable block (ram,0x8031b224) */
/* WARNING: Removing unreachable block (ram,0x8031b1b0) */
/* WARNING: Removing unreachable block (ram,0x8031b1a8) */
/* WARNING: Removing unreachable block (ram,0x8031b1a0) */
/* WARNING: Removing unreachable block (ram,0x8031b198) */
/* WARNING: Removing unreachable block (ram,0x8031b190) */
/* WARNING: Removing unreachable block (ram,0x8031b188) */
/* WARNING: Removing unreachable block (ram,0x8031b180) */

double FUN_8031b170(float *param_1,int param_2,float *param_3,float *param_4,char param_5,
                   float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar13 = (double)FLOAT_805778ec;
  dVar11 = (double)((FLOAT_805778e4 - *param_4) / *param_6);
  dVar12 = dVar13;
  dVar14 = dVar13;
  if (((((double)FLOAT_805778e8 < dVar11) && (dVar6 = (double)FLOAT_805778f4, dVar11 <= dVar6)) &&
      (ABS((double)(float)(((double)param_3[1] - (double)param_4[1]) * dVar11 + (double)param_4[1]))
       <= dVar6)) &&
     ((ABS((double)(float)(((double)param_3[2] - (double)param_4[2]) * dVar11 + (double)param_4[2]))
       <= dVar6 && (dVar12 = dVar11, dVar11 < dVar13)))) {
    dVar14 = dVar11;
  }
  dVar6 = (double)((FLOAT_805778e0 - *param_4) / *param_6);
  dVar11 = dVar13;
  if ((double)FLOAT_805778e8 < dVar6) {
    dVar7 = (double)FLOAT_805778f4;
    if (dVar6 <= dVar7) {
      if ((ABS((double)(float)(((double)param_3[1] - (double)param_4[1]) * dVar6 +
                              (double)param_4[1])) <= dVar7) &&
         (ABS((double)(float)(((double)param_3[2] - (double)param_4[2]) * dVar6 + (double)param_4[2]
                             )) <= dVar7)) {
        dVar11 = dVar6;
        if (dVar6 < dVar14) {
          dVar14 = dVar6;
        }
      }
    }
  }
  dVar7 = (double)((FLOAT_805778e4 - param_4[1]) / param_6[1]);
  dVar6 = dVar13;
  if ((double)FLOAT_805778e8 < dVar7) {
    dVar8 = (double)FLOAT_805778f4;
    if (dVar7 <= dVar8) {
      if ((ABS((double)(float)(((double)*param_3 - (double)*param_4) * dVar7 + (double)*param_4)) <=
           dVar8) &&
         (ABS((double)(float)(((double)param_3[2] - (double)param_4[2]) * dVar7 + (double)param_4[2]
                             )) <= dVar8)) {
        dVar6 = dVar7;
        if (dVar7 < dVar14) {
          dVar14 = dVar7;
        }
      }
    }
  }
  dVar8 = (double)((FLOAT_805778e0 - param_4[1]) / param_6[1]);
  dVar7 = dVar13;
  if ((double)FLOAT_805778e8 < dVar8) {
    dVar9 = (double)FLOAT_805778f4;
    if (dVar8 <= dVar9) {
      if ((ABS((double)(float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4)) <=
           dVar9) &&
         (ABS((double)(float)(((double)param_3[2] - (double)param_4[2]) * dVar8 + (double)param_4[2]
                             )) <= dVar9)) {
        dVar7 = dVar8;
        if (dVar8 < dVar14) {
          dVar14 = dVar8;
        }
      }
    }
  }
  dVar9 = (double)((FLOAT_805778e4 - param_4[2]) / param_6[2]);
  dVar8 = dVar13;
  if ((double)FLOAT_805778e8 < dVar9) {
    dVar10 = (double)FLOAT_805778f4;
    if (dVar9 <= dVar10) {
      if ((ABS((double)(float)(((double)*param_3 - (double)*param_4) * dVar9 + (double)*param_4)) <=
           dVar10) &&
         (ABS((double)(float)(((double)param_3[1] - (double)param_4[1]) * dVar9 + (double)param_4[1]
                             )) <= dVar10)) {
        dVar8 = dVar9;
        if (dVar9 < dVar14) {
          dVar14 = dVar9;
        }
      }
    }
  }
  dVar9 = (double)((FLOAT_805778e0 - param_4[2]) / param_6[2]);
  if ((double)FLOAT_805778e8 < dVar9) {
    dVar10 = (double)FLOAT_805778f4;
    if (dVar9 <= dVar10) {
      if (ABS((double)(float)(((double)*param_3 - (double)*param_4) * dVar9 + (double)*param_4)) <=
          dVar10) {
        if (ABS((double)(float)(((double)param_3[1] - (double)param_4[1]) * dVar9 +
                               (double)param_4[1])) <= dVar10) {
          dVar13 = dVar9;
          if (dVar9 < dVar14) {
            dVar14 = dVar9;
          }
        }
      }
    }
  }
  dVar9 = (double)FLOAT_805778ec;
  if (dVar9 != dVar14) {
    fVar1 = param_3[1];
    fVar2 = param_4[1];
    fVar3 = param_3[2];
    fVar4 = param_4[2];
    uVar5 = *(ushort *)(param_2 + 0x2c);
    *param_8 = *param_4 + (float)(dVar14 * (double)(*param_3 - *param_4));
    param_8[1] = fVar2 + (float)(dVar14 * (double)(fVar1 - fVar2));
    param_8[2] = fVar4 + (float)(dVar14 * (double)(fVar3 - fVar4));
    if (((uVar5 & 4) != 0) && ((byte)(param_5 - 1U) < 2)) {
      if (ABS((float)(dVar12 - dVar14)) <= FLOAT_805778f0) {
        *param_8 = FLOAT_805778e0;
      }
      if (ABS((float)(dVar11 - dVar14)) <= FLOAT_805778f0) {
        *param_8 = FLOAT_805778e4;
      }
      if (ABS((float)(dVar6 - dVar14)) <= FLOAT_805778f0) {
        param_8[1] = FLOAT_805778e0;
      }
      if (ABS((float)(dVar7 - dVar14)) <= FLOAT_805778f0) {
        param_8[1] = FLOAT_805778e4;
      }
      if (ABS((float)(dVar8 - dVar14)) <= FLOAT_805778f0) {
        param_8[2] = FLOAT_805778e0;
      }
      if (ABS((float)(dVar13 - dVar14)) <= FLOAT_805778f0) {
        param_8[2] = FLOAT_805778e4;
      }
    }
    dVar9 = dVar14;
    FUN_8023411c(param_1,param_8,param_9);
    fVar1 = FLOAT_805778e0;
    if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
      if ((ABS((float)(dVar12 - dVar9)) <= FLOAT_805778f0) ||
         (ABS((float)(dVar11 - dVar9)) <= FLOAT_805778f0)) {
        *param_7 = *param_7 * FLOAT_805778e0;
        *param_6 = *param_6 * fVar1;
      }
      fVar1 = FLOAT_805778e0;
      if ((ABS((float)(dVar6 - dVar9)) <= FLOAT_805778f0) ||
         (ABS((float)(dVar7 - dVar9)) <= FLOAT_805778f0)) {
        param_7[1] = param_7[1] * FLOAT_805778e0;
        param_6[1] = param_6[1] * fVar1;
      }
      fVar1 = FLOAT_805778e0;
      if ((ABS((float)(dVar8 - dVar9)) <= FLOAT_805778f0) ||
         (ABS((float)(dVar13 - dVar9)) <= FLOAT_805778f0)) {
        param_7[2] = param_7[2] * FLOAT_805778e0;
        param_6[2] = param_6[2] * fVar1;
      }
      if (ABS((float)(dVar12 - dVar9)) <= FLOAT_805778f0) {
        *param_8 = FLOAT_805778e4;
      }
      if (ABS((float)(dVar11 - dVar9)) <= FLOAT_805778f0) {
        *param_8 = FLOAT_805778e0;
      }
      if (ABS((float)(dVar6 - dVar9)) <= FLOAT_805778f0) {
        param_8[1] = FLOAT_805778e4;
      }
      if (ABS((float)(dVar7 - dVar9)) <= FLOAT_805778f0) {
        param_8[1] = FLOAT_805778e0;
      }
      if (ABS((float)(dVar8 - dVar9)) <= FLOAT_805778f0) {
        param_8[2] = FLOAT_805778e4;
      }
      if (ABS((float)(dVar13 - dVar9)) <= FLOAT_805778f0) {
        param_8[2] = FLOAT_805778e0;
      }
    }
  }
  return dVar9;
}



// ===== 8031b894 FUN_8031b894 =====

/* WARNING: Removing unreachable block (ram,0x8031bc88) */
/* WARNING: Removing unreachable block (ram,0x8031bbcc) */
/* WARNING: Removing unreachable block (ram,0x8031bbc4) */
/* WARNING: Removing unreachable block (ram,0x8031bbc0) */
/* WARNING: Removing unreachable block (ram,0x8031bbbc) */
/* WARNING: Removing unreachable block (ram,0x8031bbb4) */
/* WARNING: Removing unreachable block (ram,0x8031bbb0) */
/* WARNING: Removing unreachable block (ram,0x8031bb78) */
/* WARNING: Removing unreachable block (ram,0x8031bb70) */
/* WARNING: Removing unreachable block (ram,0x8031bb6c) */
/* WARNING: Removing unreachable block (ram,0x8031bb64) */
/* WARNING: Removing unreachable block (ram,0x8031b9b4) */
/* WARNING: Removing unreachable block (ram,0x8031b994) */
/* WARNING: Removing unreachable block (ram,0x8031b98c) */
/* WARNING: Removing unreachable block (ram,0x8031b980) */
/* WARNING: Removing unreachable block (ram,0x8031b97c) */
/* WARNING: Removing unreachable block (ram,0x8031b970) */
/* WARNING: Removing unreachable block (ram,0x8031b968) */
/* WARNING: Removing unreachable block (ram,0x8031b8a4) */
/* WARNING: Removing unreachable block (ram,0x8031b910) */

void FUN_8031b894(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6,float *param_7,float *param_8,float *param_9,undefined1 *param_10,
                 float *param_11,float *param_12,float *param_13,float *param_14)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  float *pfVar5;
  uint uVar6;
  double in_f31;
  double dVar7;
  double in_ps31_1;
  undefined8 uVar8;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  float local_4c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar8 = FUN_802559e8();
  pfVar5 = (float *)((ulonglong)uVar8 >> 0x20);
  bVar1 = *(byte *)(param_3 + 0x29);
  uVar6 = (uint)*(byte *)(param_3 + 0x2a);
  if (bVar1 == 3) {
    FUN_80318f38(param_8);
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      FUN_803191ec(param_8,uVar6);
    }
    else if (bVar1 == 0) {
      FUN_803192dc(param_8,uVar6);
    }
    else {
      FUN_803190e0(param_8,uVar6);
    }
  }
  else if (bVar1 == 5) {
    FUN_80319018(param_8);
  }
  else if (bVar1 < 5) {
    FUN_80318e20(param_8,uVar6);
  }
  bVar1 = *(byte *)(param_3 + 0x29);
  local_54 = *param_8 - *param_7;
  fStack_50 = param_8[1] - param_7[1];
  dVar7 = (double)FLOAT_805778ec;
  local_4c = param_8[2] - param_7[2];
  if (bVar1 == 3) {
    dVar7 = FUN_8031b170(pfVar5,param_3,param_8,param_7,(char)param_6,&local_54,param_9,param_11,
                         param_12);
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      dVar7 = FUN_8031982c(pfVar5,param_3,param_8,param_7,param_6,&local_54,param_9,param_11,
                           param_12);
    }
    else if (bVar1 == 0) {
      dVar7 = FUN_8031938c(pfVar5,param_3,param_8,param_7,param_6,&local_54,param_9,param_11,
                           param_12);
    }
    else {
      dVar7 = FUN_80319dd4(pfVar5,param_3,param_8,param_7,param_6,&local_54,param_9,param_11,
                           param_12);
    }
  }
  else if (bVar1 == 5) {
    dVar7 = (double)FUN_8031a99c(pfVar5,param_3,param_8,param_7,param_6,&local_54,param_9,param_11,
                                 param_12);
  }
  else if (bVar1 < 5) {
    dVar7 = (double)FUN_8031a364(pfVar5,param_3,param_8,param_7,param_6,&local_54,param_9,param_11,
                                 param_12);
  }
  if (dVar7 <= (double)FLOAT_80577910) {
    uVar4 = *(ushort *)(param_3 + 0x2c);
    if ((((uVar4 & 2) != 0) || ((uVar4 & 8) != 0)) ||
       (((uVar4 & 4) != 0 && ((param_6 + 0xffU & 0xff) < 2)))) {
      FUN_8023411c((float *)uVar8,param_9,param_14);
      fVar2 = *(float *)(param_3 + 0x34);
      local_58 = (float)((double)FLOAT_805778e4 - dVar7);
      fVar3 = *(float *)(param_3 + 0x38);
      *param_14 = *param_14 * *(float *)(param_3 + 0x30);
      param_14[1] = param_14[1] * fVar2;
      param_14[2] = param_14[2] * fVar3;
      local_60 = local_54 * local_58;
      local_5c = fStack_50 * local_58;
      local_58 = local_4c * local_58;
      FUN_8023411c((float *)uVar8,&local_60,&local_60);
      local_60 = local_60 * *(float *)(param_3 + 0x30);
      local_5c = local_5c * *(float *)(param_3 + 0x34);
      local_58 = local_58 * *(float *)(param_3 + 0x38);
      fVar2 = param_12[1];
      *param_13 = *param_12 + local_60;
      param_13[1] = fVar2 + local_5c;
      param_13[2] = param_12[2] + local_58;
    }
    if ((*(ushort *)(param_3 + 0x2c) & 0x40) != 0) {
      *param_10 = 1;
      *param_13 = *param_12;
      param_13[1] = param_12[1];
      param_13[2] = param_12[2];
    }
    if (((*(ushort *)(param_3 + 0x2c) & 0x10) != 0) && (param_4 != 0)) {
      FUN_803215f8(*(int *)(*(int *)(*(int *)(*(int *)(param_5 + 200) + 0x20) + 0xbc) + 0x20) + 0x10
                   ,param_3 + 0x3c,param_5,param_4,*(undefined2 *)(param_5 + 0xe2),(int *)param_12,
                   (int *)0x0);
    }
    if (((*(ushort *)(param_3 + 0x2c) & 0x20) != 0) && (param_4 != 0)) {
      FUN_80321774(*(int *)(*(int *)(*(int *)(*(int *)(param_5 + 200) + 0x20) + 0xbc) + 0x20) + 0x10
                   ,param_3 + 0x3c,param_5,param_4,*(undefined2 *)(param_5 + 0xe2),(int *)param_12,
                   (int *)0x0);
    }
  }
  FUN_80255a34();
  return;
}



// ===== 8031bca8 FUN_8031bca8 =====

/* WARNING: Removing unreachable block (ram,0x8031c504) */
/* WARNING: Removing unreachable block (ram,0x8031c4b8) */
/* WARNING: Removing unreachable block (ram,0x8031c4b0) */
/* WARNING: Removing unreachable block (ram,0x8031c4a8) */
/* WARNING: Removing unreachable block (ram,0x8031c4a4) */
/* WARNING: Removing unreachable block (ram,0x8031c49c) */
/* WARNING: Removing unreachable block (ram,0x8031c470) */
/* WARNING: Removing unreachable block (ram,0x8031c0ec) */
/* WARNING: Removing unreachable block (ram,0x8031c0e4) */
/* WARNING: Removing unreachable block (ram,0x8031c0dc) */
/* WARNING: Removing unreachable block (ram,0x8031c0d8) */
/* WARNING: Removing unreachable block (ram,0x8031c0d0) */
/* WARNING: Removing unreachable block (ram,0x8031c09c) */
/* WARNING: Removing unreachable block (ram,0x8031bf74) */
/* WARNING: Removing unreachable block (ram,0x8031bf6c) */
/* WARNING: Removing unreachable block (ram,0x8031bf68) */
/* WARNING: Removing unreachable block (ram,0x8031bf60) */
/* WARNING: Removing unreachable block (ram,0x8031bf10) */
/* WARNING: Removing unreachable block (ram,0x8031bcb8) */
/* WARNING: Removing unreachable block (ram,0x8031bea4) */

void FUN_8031bca8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9,char *param_10)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  double dVar18;
  double in_f31;
  double dVar19;
  double in_ps31_1;
  undefined8 uVar20;
  float local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  float local_194;
  undefined4 local_190;
  undefined4 local_18c;
  float local_188;
  undefined4 local_184;
  undefined4 local_180;
  float afStack_17c [3];
  float local_170;
  undefined4 local_16c;
  undefined4 local_168;
  float local_164;
  undefined4 local_160;
  undefined4 local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_130;
  undefined4 local_12c;
  undefined4 local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  float afStack_a0 [12];
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar20 = FUN_802559f0();
  iVar12 = (int)((ulonglong)uVar20 >> 0x20);
  pfVar14 = (float *)uVar20;
  FUN_80233740(&local_70);
  FUN_80320dfc(&local_70,pfVar14,&local_70);
  FUN_80320c10((double)pfVar14[3],(double)pfVar14[4],(double)pfVar14[5],afStack_a0);
  FUN_802337a0(afStack_a0,&local_70,&local_70);
  FUN_80233cb8((double)pfVar14[6],(double)pfVar14[7],(double)pfVar14[8],&local_70,&local_70);
  if ((*(ushort *)(param_3 + 0x2c) & 1) != 0) {
    local_138 = *(float *)(param_5 + 0x2c);
    local_13c = *(float *)(param_5 + 0x1c);
    local_140 = *(float *)(param_5 + 0xc);
    FUN_80233cb8((double)local_140,(double)local_13c,(double)local_138,&local_70,&local_70);
  }
  FUN_802337a0(param_6,&local_70,&local_70);
  local_d0 = local_70;
  local_cc = local_6c;
  local_c8 = local_68;
  local_c0 = local_60;
  local_bc = local_5c;
  local_b8 = local_58;
  local_b0 = local_50;
  local_ac = local_4c;
  local_a8 = local_48;
  local_c4 = FLOAT_805778e8;
  local_b4 = FLOAT_805778e8;
  local_a4 = FLOAT_805778e8;
  FUN_8023386c(&local_70,&local_100);
  local_130 = local_100;
  local_12c = local_fc;
  local_128 = local_f8;
  local_120 = local_f0;
  local_11c = local_ec;
  local_118 = local_e8;
  local_110 = local_e0;
  local_10c = local_dc;
  local_108 = local_d8;
  local_124 = FLOAT_805778e8;
  local_114 = FLOAT_805778e8;
  local_104 = FLOAT_805778e8;
  FUN_8023411c(&local_100,param_7,&local_14c);
  bVar1 = *(byte *)(param_3 + 0x29);
  uVar15 = (uint)*(byte *)(param_3 + 0x2a);
  if (bVar1 == 3) {
    uVar15 = FUN_80318f38(&local_14c);
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      uVar15 = FUN_803191ec(&local_14c,uVar15);
    }
    else if (bVar1 == 0) {
      uVar15 = FUN_803192dc(&local_14c,uVar15);
    }
    else {
      uVar15 = FUN_803190e0(&local_14c,uVar15);
    }
  }
  else if (bVar1 == 5) {
    uVar15 = FUN_80319018(&local_14c);
  }
  else if (bVar1 < 5) {
    uVar15 = FUN_80318e20(&local_14c,uVar15);
  }
  else {
    uVar15 = 1;
  }
  cVar2 = *(char *)(iVar12 + 0x9d);
  uVar17 = uVar15 & 0xff;
  *(char *)(iVar12 + 0x9d) = (char)uVar15;
  bVar1 = *(byte *)(param_3 + 0x28);
  fVar4 = param_9[2] * param_9[2] + *param_9 * *param_9 + param_9[1] * param_9[1];
  if (bVar1 == 2) {
    if (*(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) < fVar4) {
      *param_10 = '\x01';
    }
  }
  else if (((bVar1 < 2) && (bVar1 != 0)) &&
          (*(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) < fVar4)) {
    FUN_80320984(param_9,param_9);
    fVar4 = *(float *)(param_3 + 0x24);
    *param_9 = *param_9 * fVar4;
    param_9[1] = param_9[1] * fVar4;
    param_9[2] = param_9[2] * fVar4;
  }
  if (((*param_10 == '\0') && (*(ushort *)(param_3 + 0x2e) <= *(ushort *)(iVar12 + 0xdc))) &&
     (*(ushort *)(param_3 + 0x2c) != 0)) {
    cVar3 = *(char *)(param_3 + 0x2b);
    if ((byte)(cVar3 - 1U) < 2) {
      if (((cVar3 != '\x01') || (uVar17 == 2)) && ((cVar3 != '\x02' || (uVar17 == 3)))) {
        if ((*(ushort *)(param_3 + 0x2c) & 8) != 0) {
          fVar4 = *(float *)(param_3 + 0x30);
          fVar5 = *(float *)(param_3 + 0x34);
          fVar6 = *(float *)(param_3 + 0x38);
          fVar7 = *param_8;
          fVar8 = param_8[1];
          *param_9 = *param_9 * fVar4;
          fVar9 = param_8[2];
          fVar10 = param_9[1];
          fVar11 = *(float *)(param_3 + 0x34);
          *param_8 = fVar7 * fVar4;
          param_8[1] = fVar8 * fVar5;
          param_9[1] = fVar10 * fVar11;
          fVar4 = param_9[2];
          fVar5 = *(float *)(param_3 + 0x38);
          param_8[2] = fVar9 * fVar6;
          param_9[2] = fVar4 * fVar5;
          bVar1 = *(byte *)(param_3 + 0x28);
          if (bVar1 == 2) {
            if (*(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) <
                param_9[2] * param_9[2] + *param_9 * *param_9 + param_9[1] * param_9[1]) {
              *param_10 = '\x01';
            }
          }
          else if (((bVar1 < 2) && (bVar1 != 0)) &&
                  (*(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) <
                   param_9[2] * param_9[2] + *param_9 * *param_9 + param_9[1] * param_9[1])) {
            FUN_80320984(param_9,param_9);
            fVar4 = *(float *)(param_3 + 0x24);
            *param_9 = *param_9 * fVar4;
            param_9[1] = param_9[1] * fVar4;
            param_9[2] = param_9[2] * fVar4;
          }
        }
        if ((*(ushort *)(param_3 + 0x2c) & 0x40) != 0) {
          *param_10 = '\x01';
        }
        if (((*(ushort *)(param_3 + 0x2c) & 0x10) != 0) && (param_4 != 0)) {
          FUN_803215f8(*(int *)(*(int *)(*(int *)(*(int *)(iVar12 + 200) + 0x20) + 0xbc) + 0x20) +
                       0x10,param_3 + 0x3c,iVar12,param_4,*(undefined2 *)(iVar12 + 0xe2),(int *)0x0,
                       (int *)0x0);
        }
        if (((*(ushort *)(param_3 + 0x2c) & 0x20) != 0) && (param_4 != 0)) {
          FUN_80321774(*(int *)(*(int *)(*(int *)(*(int *)(iVar12 + 200) + 0x20) + 0xbc) + 0x20) +
                       0x10,param_3 + 0x3c,iVar12,param_4,*(undefined2 *)(iVar12 + 0xe2),(int *)0x0,
                       (int *)0x0);
        }
      }
    }
    else {
      local_158 = *param_7 + *(float *)(iVar12 + 0xc4) * (*param_8 + *param_9);
      local_154 = param_7[1] + *(float *)(iVar12 + 0xc4) * (param_8[1] + param_9[1]);
      local_150 = param_7[2] + *(float *)(iVar12 + 0xc4) * (param_8[2] + param_9[2]);
      FUN_8023411c(&local_100,&local_158,&local_158);
      FUN_8023411c(&local_130,param_9,&local_164);
      dVar19 = (double)FLOAT_80577914;
      iVar16 = 0;
      do {
        dVar18 = FUN_802344c0(&local_14c,&local_158);
        if (dVar19 <= dVar18) {
          local_1a0 = local_164;
          local_19c = local_160;
          local_198 = local_15c;
          iVar13 = FUN_8031b894(&local_70,&local_d0,param_3,param_4,iVar12,uVar17,&local_14c,
                                &local_158,&local_1a0,param_10,&local_170,afStack_17c,&local_188,
                                &local_194);
        }
        else {
          iVar13 = 0;
        }
        if (iVar13 == 0) {
          if (iVar16 == 0) {
            if ((*(ushort *)(param_3 + 0x2e) < *(ushort *)(iVar12 + 0xdc)) &&
               (((cVar2 == '\x02' && ((uVar17 == 3 || (uVar17 == 1)))) ||
                ((cVar2 == '\x03' && ((uVar17 + 0xff & 0xff) < 2)))))) {
              if ((*(ushort *)(param_3 + 0x2c) & 0x40) != 0) {
                *param_10 = '\x01';
              }
              if (((*(ushort *)(param_3 + 0x2c) & 0x10) != 0) && (param_4 != 0)) {
                FUN_803215f8(*(int *)(*(int *)(*(int *)(*(int *)(iVar12 + 200) + 0x20) + 0xbc) +
                                     0x20) + 0x10,param_3 + 0x3c,iVar12,param_4,
                             *(undefined2 *)(iVar12 + 0xe2),(int *)0x0,(int *)0x0);
              }
              if (((*(ushort *)(param_3 + 0x2c) & 0x20) != 0) && (param_4 != 0)) {
                FUN_80321774(*(int *)(*(int *)(*(int *)(*(int *)(iVar12 + 200) + 0x20) + 0xbc) +
                                     0x20) + 0x10,param_3 + 0x3c,iVar12,param_4,
                             *(undefined2 *)(iVar12 + 0xe2),(int *)0x0,(int *)0x0);
              }
            }
          }
          else {
            bVar1 = *(byte *)(param_3 + 0x28);
            if (bVar1 == 2) {
              if (*(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) <
                  *(float *)(iVar12 + 0xa8) * *(float *)(iVar12 + 0xa8) +
                  *(float *)(iVar12 + 0xa0) * *(float *)(iVar12 + 0xa0) +
                  *(float *)(iVar12 + 0xa4) * *(float *)(iVar12 + 0xa4)) {
                *param_10 = '\x01';
              }
            }
            else if (((bVar1 < 2) && (bVar1 != 0)) &&
                    (pfVar14 = (float *)(iVar12 + 0xa0),
                    *(float *)(param_3 + 0x24) * *(float *)(param_3 + 0x24) <
                    *(float *)(iVar12 + 0xa8) * *(float *)(iVar12 + 0xa8) + *pfVar14 * *pfVar14 +
                    *(float *)(iVar12 + 0xa4) * *(float *)(iVar12 + 0xa4))) {
              FUN_80320984(pfVar14,pfVar14);
              fVar4 = *(float *)(param_3 + 0x24);
              *(float *)(iVar12 + 0xa0) = *(float *)(iVar12 + 0xa0) * fVar4;
              *(float *)(iVar12 + 0xa4) = *(float *)(iVar12 + 0xa4) * fVar4;
              *(float *)(iVar12 + 0xa8) = *(float *)(iVar12 + 0xa8) * fVar4;
            }
          }
          goto LAB_8031c504;
        }
        *(float *)(iVar12 + 0xac) = local_188;
        *(undefined4 *)(iVar12 + 0xb0) = local_184;
        *(undefined4 *)(iVar12 + 0xb4) = local_180;
        *(float *)(iVar12 + 0xa0) = local_194;
        *(undefined4 *)(iVar12 + 0xa4) = local_190;
        *(undefined4 *)(iVar12 + 0xa8) = local_18c;
        *(byte *)(iVar12 + 0x9d) = *(byte *)(iVar12 + 0x9d) | 0x80;
        if (*param_10 != '\0') goto LAB_8031c504;
        local_14c = local_170;
        uVar17 = 1;
        local_148 = local_16c;
        local_144 = local_168;
        FUN_8023411c(&local_100,&local_188,&local_158);
        FUN_8023411c(&local_130,&local_194,&local_164);
        iVar16 = iVar16 + 1;
      } while (iVar16 < 5);
      *param_10 = '\x01';
    }
  }
LAB_8031c504:
  FUN_80255a3c();
  return;
}



// ===== 8031c534 FUN_8031c534 =====

int FUN_8031c534(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8031c584 FUN_8031c584 =====

/* WARNING: Removing unreachable block (ram,0x8031c87c) */
/* WARNING: Removing unreachable block (ram,0x8031c874) */
/* WARNING: Removing unreachable block (ram,0x8031c86c) */
/* WARNING: Removing unreachable block (ram,0x8031c864) */
/* WARNING: Removing unreachable block (ram,0x8031c85c) */
/* WARNING: Removing unreachable block (ram,0x8031c854) */
/* WARNING: Removing unreachable block (ram,0x8031c84c) */
/* WARNING: Removing unreachable block (ram,0x8031c844) */
/* WARNING: Removing unreachable block (ram,0x8031c5cc) */
/* WARNING: Removing unreachable block (ram,0x8031c5c4) */
/* WARNING: Removing unreachable block (ram,0x8031c5bc) */
/* WARNING: Removing unreachable block (ram,0x8031c5b4) */
/* WARNING: Removing unreachable block (ram,0x8031c5ac) */
/* WARNING: Removing unreachable block (ram,0x8031c5a4) */
/* WARNING: Removing unreachable block (ram,0x8031c59c) */
/* WARNING: Removing unreachable block (ram,0x8031c594) */

void FUN_8031c584(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined8 local_b0;
  
  uVar17 = FUN_80255a04();
  dVar16 = DOUBLE_80577938;
  puVar2 = (undefined1 *)((ulonglong)uVar17 >> 0x20);
  puVar4 = (undefined1 *)uVar17;
  *puVar2 = *puVar4;
  dVar9 = (double)FLOAT_80577918;
  dVar10 = (double)FLOAT_8057791c;
  puVar2[1] = puVar4[1];
  dVar11 = (double)FLOAT_80577920;
  dVar12 = (double)FLOAT_80577924;
  puVar2[2] = puVar4[2];
  dVar13 = (double)FLOAT_8057792c;
  dVar14 = (double)FLOAT_80577928;
  puVar2[3] = puVar4[3];
  dVar15 = (double)FLOAT_80577930;
  puVar2[4] = puVar4[4];
  puVar2[5] = puVar4[5];
  puVar2[6] = puVar4[6];
  puVar2[7] = puVar4[7];
  puVar2[8] = puVar4[8];
  puVar2[9] = puVar4[9];
  puVar2[10] = puVar4[10];
  puVar2[0xb] = puVar4[0xb];
  puVar2[0xc] = puVar4[0xc];
  puVar2[0xd] = puVar4[0xd];
  puVar2[0xe] = puVar4[0xe];
  puVar2[0xf] = puVar4[0xf];
  *(undefined4 *)(puVar2 + 0x10) = *(undefined4 *)(puVar4 + 0x10);
  *(undefined4 *)(puVar2 + 0x14) = *(undefined4 *)(puVar4 + 0x14);
  *(undefined4 *)(puVar2 + 0x18) = *(undefined4 *)(puVar4 + 0x18);
  *(undefined4 *)(puVar2 + 0x1c) = *(undefined4 *)(puVar4 + 0x1c);
  *(undefined4 *)(puVar2 + 0x20) = *(undefined4 *)(puVar4 + 0x20);
  *(undefined4 *)(puVar2 + 0x24) = *(undefined4 *)(puVar4 + 0x24);
  *(undefined4 *)(puVar2 + 0x28) = *(undefined4 *)(puVar4 + 0x28);
  iVar5 = 0;
  puVar7 = puVar4;
  do {
    dVar8 = (double)*(float *)(puVar7 + 0x7c);
    if (puVar4[iVar5 + 0x79] != '\0') {
      uVar3 = *(int *)(*(int *)(param_3 + 0x20) + 0xec) * 0x343fd + 0x269ec3;
      *(uint *)(*(int *)(param_3 + 0x20) + 0xec) = uVar3;
      local_b0 = (double)CONCAT44(0x43300000,(uint)(byte)puVar4[iVar5 + 0x79]);
      dVar8 = (double)(float)(dVar8 + (double)(float)((double)((float)(local_b0 - dVar16) *
                                                              (float)(dVar8 * (double)(float)((
                                                  double)(float)(dVar10 * (double)(float)((double)(
                                                  float)((double)CONCAT44(0x43300000,uVar3 >> 0x10)
                                                        - dVar16) / dVar9)) - dVar11))) / dVar12));
    }
    dVar8 = FUN_80262598((double)(float)((double)(float)(dVar14 * (double)(float)(dVar8 / dVar13)) -
                                        dVar15));
    iVar6 = iVar5 + 1;
    puVar7 = puVar7 + 4;
    iVar1 = (int)dVar8;
    puVar2[iVar5 + 0x7a] =
         (char)((uint)(iVar1 * 0x1000000 + (iVar1 >> 0x1f)) >> 0x18) - (char)(iVar1 >> 0x1f);
    iVar5 = iVar6;
  } while (iVar6 < 3);
  *(undefined4 *)(puVar2 + 0x68) = *(undefined4 *)(puVar4 + 0x68);
  *(undefined4 *)(puVar2 + 0x2c) = *(undefined4 *)(puVar4 + 0x2c);
  *(undefined4 *)(puVar2 + 0x30) = *(undefined4 *)(puVar4 + 0x30);
  *(undefined4 *)(puVar2 + 0x44) = *(undefined4 *)(puVar4 + 0x44);
  *(undefined4 *)(puVar2 + 0x50) = *(undefined4 *)(puVar4 + 0x50);
  *(undefined4 *)(puVar2 + 0x54) = *(undefined4 *)(puVar4 + 0x54);
  *(undefined4 *)(puVar2 + 0x6c) = *(undefined4 *)(puVar4 + 0x6c);
  *(undefined4 *)(puVar2 + 0x34) = *(undefined4 *)(puVar4 + 0x34);
  *(undefined4 *)(puVar2 + 0x38) = *(undefined4 *)(puVar4 + 0x38);
  *(undefined4 *)(puVar2 + 0x48) = *(undefined4 *)(puVar4 + 0x48);
  *(undefined4 *)(puVar2 + 0x58) = *(undefined4 *)(puVar4 + 0x58);
  *(undefined4 *)(puVar2 + 0x5c) = *(undefined4 *)(puVar4 + 0x5c);
  *(undefined4 *)(puVar2 + 0x70) = *(undefined4 *)(puVar4 + 0x70);
  *(undefined4 *)(puVar2 + 0x3c) = *(undefined4 *)(puVar4 + 0x3c);
  *(undefined4 *)(puVar2 + 0x40) = *(undefined4 *)(puVar4 + 0x40);
  *(undefined4 *)(puVar2 + 0x4c) = *(undefined4 *)(puVar4 + 0x4c);
  *(undefined4 *)(puVar2 + 0x60) = *(undefined4 *)(puVar4 + 0x60);
  *(undefined4 *)(puVar2 + 100) = *(undefined4 *)(puVar4 + 100);
  *(undefined2 *)(puVar2 + 0x74) = *(undefined2 *)(puVar4 + 0x74);
  puVar2[0x76] = puVar4[0x76];
  puVar2[0x77] = puVar4[0x77];
  puVar2[0x78] = puVar4[0x78];
  puVar2[0x7d] = 0;
  FUN_80255a50();
  return;
}



// ===== 8031c89c FUN_8031c89c =====

/* WARNING: Removing unreachable block (ram,0x8031d0f0) */
/* WARNING: Removing unreachable block (ram,0x8031ca7c) */
/* WARNING: Removing unreachable block (ram,0x8031ca74) */
/* WARNING: Removing unreachable block (ram,0x8031ca70) */
/* WARNING: Removing unreachable block (ram,0x8031ca6c) */
/* WARNING: Removing unreachable block (ram,0x8031ca64) */
/* WARNING: Removing unreachable block (ram,0x8031ca60) */
/* WARNING: Removing unreachable block (ram,0x8031c8ac) */

void FUN_8031c89c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 int param_5,float *param_6,short *param_7,int param_8)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  double extraout_f1;
  double dVar21;
  double dVar22;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar23;
  byte local_128;
  undefined1 local_127;
  undefined1 local_126;
  undefined1 local_125;
  byte local_124;
  undefined1 local_123;
  undefined1 local_122;
  byte local_121;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float afStack_f8 [3];
  float local_ec;
  float local_dc;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float afStack_98 [3];
  float local_8c;
  float local_7c;
  float local_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar23 = FUN_802559fc();
  iVar15 = (int)((ulonglong)uVar23 >> 0x20);
  iVar19 = (int)uVar23;
  local_68 = 0x43300000;
  local_60 = 0x43300000;
  *(undefined4 *)(iVar15 + 0x10) = 0;
  *(undefined4 *)(iVar15 + 0xc) = 1;
  if (iVar19 == 0) {
    iVar19 = 1;
  }
  *(int *)(iVar15 + 200) = param_5;
  *(int *)(param_5 + 0x10) = *(int *)(param_5 + 0x10) + 1;
  *(undefined4 *)(iVar15 + 0xd8) = 0;
  *(undefined2 *)(iVar15 + 0xe2) = 0;
  dVar22 = extraout_f1;
  FUN_8031f650();
  FUN_8031c584(iVar15 + 0x20,*(int *)(*(int *)(param_5 + 0x24) + 4) + *(int *)(param_5 + 0x24) + 0xc
               ,param_5);
  *(float *)(iVar15 + 0xc4) = (float)dVar22;
  uVar4 = *param_3;
  *(undefined2 *)(iVar15 + 0xdc) = 0;
  fVar10 = FLOAT_80577948;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = *param_4;
  uVar8 = param_4[1];
  uVar9 = param_4[2];
  iVar16 = *(int *)(*(int *)(param_5 + 0x20) + 0xec) * 0x343fd + 0x269ec3;
  *(int *)(*(int *)(param_5 + 0x20) + 0xec) = iVar16;
  *(short *)(iVar15 + 0xde) = (short)((uint)iVar16 >> 0x10);
  *(short *)(iVar15 + 0xe0) = (short)iVar19;
  uVar17 = *(int *)(*(int *)(param_5 + 0x20) + 0xec) * 0x343fd + 0x269ec3;
  *(uint *)(*(int *)(param_5 + 0x20) + 0xec) = uVar17;
  *(undefined4 *)(iVar15 + 0xac) = uVar4;
  *(undefined4 *)(iVar15 + 0xb0) = uVar5;
  *(undefined4 *)(iVar15 + 0xb4) = uVar6;
  *(undefined4 *)(iVar15 + 0xb8) = uVar4;
  *(undefined4 *)(iVar15 + 0xbc) = uVar5;
  *(undefined4 *)(iVar15 + 0xc0) = uVar6;
  *(undefined4 *)(iVar15 + 0xa0) = uVar7;
  *(char *)(iVar15 + 0x99) = (char)(uVar17 >> 0x10) + (char)(uVar17 / 0xfe0000) * '\x02' + -0x7e;
  *(undefined4 *)(iVar15 + 0xa4) = uVar8;
  *(undefined4 *)(iVar15 + 0xa8) = uVar9;
  iVar19 = *(int *)(*(int *)(param_5 + 0x20) + 0xbc);
  if (((fVar10 != *(float *)(iVar19 + 0x84)) || (fVar10 != *(float *)(iVar19 + 0x88))) ||
     (fVar10 != *(float *)(iVar19 + 0x8c))) {
    FUN_80313b9c(*(int *)(param_5 + 0x20),afStack_98);
    FUN_8023386c(afStack_98,afStack_98);
    local_6c = FLOAT_80577948;
    local_7c = FLOAT_80577948;
    local_8c = FLOAT_80577948;
    FUN_8023411c(afStack_98,(float *)(iVar19 + 0x84),&local_108);
    *(float *)(iVar15 + 0xa0) = *(float *)(iVar15 + 0xa0) + local_108;
    *(float *)(iVar15 + 0xa4) = *(float *)(iVar15 + 0xa4) + fStack_104;
    *(float *)(iVar15 + 0xa8) = *(float *)(iVar15 + 0xa8) + local_100;
  }
  if (param_6 != (float *)0x0) {
    FUN_8023411c(param_6,(float *)(iVar15 + 0xac),(float *)(iVar15 + 0xac));
    local_c8 = *param_6;
    local_c4 = param_6[1];
    local_c0 = param_6[2];
    local_b8 = param_6[4];
    local_b4 = param_6[5];
    local_b0 = param_6[6];
    local_a8 = param_6[8];
    local_a4 = param_6[9];
    local_a0 = param_6[10];
    local_9c = FLOAT_80577948;
    local_ac = FLOAT_80577948;
    local_bc = FLOAT_80577948;
    FUN_8023411c(&local_c8,(float *)(iVar15 + 0xa0),(float *)(iVar15 + 0xa0));
  }
  fVar10 = FLOAT_80577948;
  local_11c = FLOAT_80577948;
  local_120 = FLOAT_8057791c;
  local_118 = FLOAT_80577948;
  *(float *)(iVar15 + 0xcc) = FLOAT_8057791c;
  *(float *)(iVar15 + 0xd0) = fVar10;
  *(float *)(iVar15 + 0xd4) = fVar10;
  if ((param_8 == 0) || (param_7 == (short *)0x0)) goto LAB_8031d0ec;
  if (*param_7 != 0) {
    FUN_8031efa8(*(int *)(param_8 + 200),afStack_f8);
    local_cc = FLOAT_80577948;
    local_dc = FLOAT_80577948;
    local_ec = FLOAT_80577948;
    FUN_8023411c(afStack_f8,(float *)(param_8 + 0xa0),&local_114);
    FUN_8031efa8(*(int *)(iVar15 + 200),afStack_f8);
    local_cc = FLOAT_80577948;
    local_dc = FLOAT_80577948;
    local_ec = FLOAT_80577948;
    FUN_8023386c(afStack_f8,afStack_f8);
    FUN_8023411c(afStack_f8,&local_114,&local_114);
    dVar22 = DOUBLE_80577958;
    fVar10 = FLOAT_8057794c;
    *(float *)(iVar15 + 0xa0) =
         *(float *)(iVar15 + 0xa0) +
         FLOAT_8057794c *
         local_114 *
         (float)((double)(CONCAT44(local_68,(int)*param_7) ^ 0x80000000) - DOUBLE_80577958);
    uStack_5c = (int)*param_7 ^ 0x80000000;
    *(float *)(iVar15 + 0xa4) =
         *(float *)(iVar15 + 0xa4) +
         fVar10 * local_110 *
                  (float)((double)(CONCAT44(local_60,(int)*param_7) ^ 0x80000000) - dVar22);
    uStack_64 = (int)*param_7 ^ 0x80000000;
    *(float *)(iVar15 + 0xa8) =
         *(float *)(iVar15 + 0xa8) +
         fVar10 * local_10c *
                  (float)((double)(CONCAT44(local_68,(int)*param_7) ^ 0x80000000) - dVar22);
  }
  uVar17 = (uint)*(byte *)(param_7 + 1);
  if (uVar17 != 0) {
    *(float *)(iVar15 + 0x30) =
         FLOAT_8057794c *
         (float)((double)CONCAT44(local_60,uVar17) - DOUBLE_80577938) *
         *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x38) *
         *(float *)(*(int *)(param_8 + 200) + 0x58);
    uVar14 = *(ushort *)(*(int *)(*(int *)(param_8 + 200) + 0x24) + 0x9c) & 0x6000;
    if (uVar14 == 0x4000) {
      fVar10 = *(float *)(param_8 + 0x34) * *(float *)(param_8 + 0x38);
    }
    else if (uVar14 < 0x4000) {
      if (uVar14 == 0x2000) {
        fVar10 = *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x3c);
      }
      else {
LAB_8031ccec:
        fVar10 = *(float *)(param_8 + 0x34) * *(float *)(param_8 + 0x3c);
      }
    }
    else {
      if (uVar14 != 0x6000) goto LAB_8031ccec;
      fVar10 = *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x38);
    }
    uStack_64 = (uint)*(byte *)(param_7 + 1);
    *(float *)(iVar15 + 0x34) =
         FLOAT_8057794c *
         (float)((double)CONCAT44(local_68,uStack_64) - DOUBLE_80577938) *
         fVar10 * *(float *)(*(int *)(param_8 + 200) + 0x5c);
    uStack_5c = uVar17;
  }
  if (*(char *)((int)param_7 + 3) != '\0') {
    local_124 = DAT_80577940;
    local_123 = DAT_80577941;
    local_122 = DAT_80577942;
    local_121 = DAT_80577943;
    local_128 = DAT_80577944;
    local_127 = DAT_80577945;
    local_126 = DAT_80577946;
    local_125 = DAT_80577947;
    FUN_8031f22c(*(undefined4 *)(param_8 + 200),param_8,&local_124,&local_128);
    iVar20 = 0;
    iVar19 = iVar15;
    iVar16 = param_8;
    do {
      bVar2 = *(byte *)(param_7 + 4);
      if (bVar2 != 0) {
        uVar17 = 0xff;
        if ((bVar2 & 1) != 0) {
          uVar17 = (*(byte *)(iVar16 + 0x23) + 1) * 0xff >> 8;
        }
        if ((bVar2 & 2) != 0) {
          uVar17 = uVar17 * *(byte *)(iVar16 + 0x27) + 0xff >> 8;
        }
        if ((bVar2 & 4) != 0) {
          uVar18 = FUN_8031d110(param_8);
          uVar17 = (uVar17 * (uVar18 & 0xff) + 0xff) * (uint)local_121 + 0xff >> 0x10;
        }
        *(char *)(iVar19 + 0x23) = (char)((uVar17 * *(byte *)((int)param_7 + 3)) / 100);
      }
      bVar2 = *(byte *)((int)param_7 + 9);
      if (bVar2 != 0) {
        uVar17 = 0xff;
        if ((bVar2 & 1) != 0) {
          uVar17 = (*(byte *)(iVar16 + 0x23) + 1) * 0xff >> 8;
        }
        if ((bVar2 & 2) != 0) {
          uVar17 = uVar17 * *(byte *)(iVar16 + 0x27) + 0xff >> 8;
        }
        if ((bVar2 & 4) != 0) {
          uVar18 = FUN_8031d110(param_8);
          uVar17 = (uVar17 * (uVar18 & 0xff) + 0xff) * (uint)local_121 + 0xff >> 0x10;
        }
        *(char *)(iVar19 + 0x27) = (char)((uVar17 * *(byte *)((int)param_7 + 3)) / 100);
      }
      iVar20 = iVar20 + 1;
      iVar19 = iVar19 + 8;
      iVar16 = iVar16 + 8;
    } while (iVar20 < 2);
  }
  if (*(char *)(param_7 + 2) != '\0') {
    iVar20 = 2;
    iVar19 = param_8;
    iVar16 = iVar15;
    do {
      bVar2 = *(byte *)(iVar19 + 0x21);
      bVar3 = *(byte *)(iVar19 + 0x22);
      *(char *)(iVar16 + 0x20) =
           (char)(((uint)*(byte *)(iVar19 + 0x20) * (uint)*(byte *)(param_7 + 2)) / 100);
      *(char *)(iVar16 + 0x21) = (char)(((uint)bVar2 * (uint)*(byte *)(param_7 + 2)) / 100);
      *(char *)(iVar16 + 0x22) = (char)(((uint)bVar3 * (uint)*(byte *)(param_7 + 2)) / 100);
      pbVar1 = (byte *)(iVar19 + 0x24);
      bVar2 = *(byte *)(iVar19 + 0x25);
      bVar3 = *(byte *)(iVar19 + 0x26);
      iVar19 = iVar19 + 8;
      *(char *)(iVar16 + 0x24) = (char)(((uint)*pbVar1 * (uint)*(byte *)(param_7 + 2)) / 100);
      *(char *)(iVar16 + 0x25) = (char)(((uint)bVar2 * (uint)*(byte *)(param_7 + 2)) / 100);
      *(char *)(iVar16 + 0x26) = (char)(((uint)bVar3 * (uint)*(byte *)(param_7 + 2)) / 100);
      iVar16 = iVar16 + 8;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  if ((*(byte *)((int)param_7 + 7) & 2) != 0) {
    uStack_5c = (uint)*(byte *)(param_8 + 0x9a);
    dVar21 = FUN_80262598((double)(FLOAT_80577928 *
                                   ((*(float *)(param_8 + 0x40) +
                                    FLOAT_80577950 *
                                    (float)((double)CONCAT44(local_60,uStack_5c) - DOUBLE_80577938))
                                   / FLOAT_8057792c) - FLOAT_80577930));
    fVar13 = FLOAT_80577950;
    dVar22 = DOUBLE_80577938;
    fVar12 = FLOAT_80577930;
    fVar11 = FLOAT_8057792c;
    fVar10 = FLOAT_80577928;
    iVar19 = (int)dVar21;
    local_58 = (longlong)iVar19;
    *(char *)(iVar15 + 0x9a) =
         (char)((uint)(iVar19 * 0x1000000 + (iVar19 >> 0x1f)) >> 0x18) - (char)(iVar19 >> 0x1f);
    uStack_64 = (uint)*(byte *)(param_8 + 0x9b);
    dVar21 = FUN_80262598((double)(fVar10 * ((*(float *)(param_8 + 0x44) +
                                             fVar13 * (float)((double)CONCAT44(local_68,uStack_64) -
                                                             dVar22)) / fVar11) - fVar12));
    fVar13 = FLOAT_80577950;
    dVar22 = DOUBLE_80577938;
    fVar12 = FLOAT_80577930;
    fVar11 = FLOAT_8057792c;
    fVar10 = FLOAT_80577928;
    iVar19 = (int)dVar21;
    local_50 = (longlong)iVar19;
    *(char *)(iVar15 + 0x9b) =
         (char)((uint)(iVar19 * 0x1000000 + (iVar19 >> 0x1f)) >> 0x18) - (char)(iVar19 >> 0x1f);
    uStack_5c = (uint)*(byte *)(param_8 + 0x9c);
    dVar22 = FUN_80262598((double)(fVar10 * ((*(float *)(param_8 + 0x48) +
                                             fVar13 * (float)((double)CONCAT44(local_60,uStack_5c) -
                                                             dVar22)) / fVar11) - fVar12));
    iVar19 = (int)dVar22;
    local_48 = (longlong)iVar19;
    *(char *)(iVar15 + 0x9c) =
         (char)((uint)(iVar19 * 0x1000000 + (iVar19 >> 0x1f)) >> 0x18) - (char)(iVar19 >> 0x1f);
  }
LAB_8031d0ec:
  FUN_80255a48();
  return;
}



// ===== 8031d110 FUN_8031d110 =====

uint FUN_8031d110(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  
  iVar6 = *(int *)(*(int *)(param_1 + 200) + 0x24);
  bVar1 = *(byte *)(iVar6 + 0x10d);
  if (bVar1 == 0) {
    uVar3 = 0xff;
  }
  else {
    uVar2 = 0xffff;
    iVar4 = (uint)*(byte *)(iVar6 + 0x110) * (uint)*(ushort *)(iVar6 + 0x10e) *
            (int)*(char *)(param_1 + 0x99);
    iVar4 = iVar4 / 0x319c + (iVar4 >> 0x1f);
    uVar3 = (uint)*(ushort *)(iVar6 + 0x10e) + (iVar4 - (iVar4 >> 0x1f));
    if (uVar3 < 0x10000) {
      uVar2 = uVar3 & 0xffff;
    }
    uVar3 = 0;
    iVar4 = *(ushort *)(param_1 + 0xdc) - 1;
    uVar5 = iVar4 - (iVar4 / (int)uVar2) * uVar2 & 0xffff;
    if (bVar1 == 3) {
      uVar3 = (uint)(short)((0x80 - (ushort)*(byte *)(iVar6 + 0x111)) +
                           (short)(((uint)*(byte *)(iVar6 + 0x111) * uVar5 * 2) / uVar2));
    }
    else if (bVar1 < 3) {
      if (bVar1 == 1) {
        if (uVar2 < uVar5 << 1) {
          bVar1 = *(byte *)(iVar6 + 0x111);
          uVar3 = (uint)(short)(((ushort)bVar1 * 4 - (ushort)bVar1) +
                                (short)((int)(bVar1 * uVar5 * -4) / (int)uVar2) + 0x80);
        }
        else {
          uVar3 = (uint)(short)((0x80 - (ushort)*(byte *)(iVar6 + 0x111)) +
                               (short)(((uint)*(byte *)(iVar6 + 0x111) * uVar5 * 4) / uVar2));
        }
      }
      else if (bVar1 != 0) {
        uVar3 = (uint)(short)((ushort)*(byte *)(iVar6 + 0x111) +
                              (short)((int)(*(byte *)(iVar6 + 0x111) * uVar5 * -2) / (int)uVar2) +
                             0x80);
      }
    }
    else if (bVar1 == 5) {
      dVar7 = FUN_802eff78((double)(FLOAT_80577960 *
                                   ((FLOAT_80577964 *
                                    (float)((double)CONCAT44(0x43300000,uVar5) - DOUBLE_80577938)) /
                                   (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_80577938))));
      uVar3 = (uint)(FLOAT_80577928 +
                    (float)((double)(float)((double)CONCAT44(0x43300000,
                                                             (uint)*(byte *)(iVar6 + 0x111)) -
                                           DOUBLE_80577938) * dVar7));
    }
    else if (bVar1 < 5) {
      if (uVar2 < uVar5 << 1) {
        uVar3 = (uint)(short)(0x80 - (ushort)*(byte *)(iVar6 + 0x111));
      }
      else {
        uVar3 = (uint)(short)(*(byte *)(iVar6 + 0x111) + 0x80);
      }
    }
    if ((short)uVar3 < 0) {
      uVar3 = 0;
    }
    if (0xff < (short)uVar3) {
      uVar3 = 0xff;
    }
    uVar3 = uVar3 & 0xff;
  }
  return uVar3;
}



// ===== 8031d344 FUN_8031d344 =====

int FUN_8031d344(int param_1)

{
  *(undefined **)(param_1 + 0x1c) = &DAT_8039daa8;
  FUN_802de7dc((undefined4 *)(param_1 + 0x38),0x14);
  FUN_802de7dc((undefined4 *)(param_1 + 0x44),0x14);
  *(undefined2 *)(param_1 + 0x50) = 0;
  return param_1;
}



// ===== 8031d3ac FUN_8031d3ac =====

undefined4 FUN_8031d3ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 200);
  iVar1 = *(int *)(iVar2 + 0x10) + -1;
  *(int *)(iVar2 + 0x10) = iVar1;
  if ((iVar1 == 0) && (*(int *)(iVar2 + 0xc) == 2)) {
    (**(code **)(*(int *)(iVar2 + 0x1c) + 8))(iVar2);
  }
  FUN_802de984((undefined4 *)(param_1 + 0x38),param_2);
  FUN_802de7f4((int *)(param_1 + 0x44),param_2);
  *(undefined4 *)(param_2 + 0xc) = 3;
  return 1;
}



// ===== 8031d438 FUN_8031d438 =====

/* WARNING: Removing unreachable block (ram,0x8031d47c) */

void FUN_8031d438(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_80255a0c();
  iVar3 = *(int *)(iVar1 + 0x38);
  while (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + (uint)*(ushort *)(iVar1 + 0x42) + 4);
    if (*(int *)(iVar3 + 0xc) == 1) {
      *(short *)(iVar1 + 0x50) = *(short *)(iVar1 + 0x50) + -1;
      (**(code **)(*(int *)(iVar3 + 0x1c) + 0xc))(iVar3);
      *(undefined4 *)(iVar3 + 0xc) = 2;
      if (*(int *)(iVar3 + 0x10) == 0) {
        (**(code **)(*(int *)(iVar3 + 0x1c) + 8))(iVar3);
      }
    }
    iVar3 = iVar2;
  }
  FUN_80255a58();
  return;
}



// ===== 8031d4f8 FUN_8031d4f8 =====

undefined4 FUN_8031d4f8(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  fVar2 = FLOAT_8057796c;
  fVar1 = FLOAT_80577968;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(float *)(param_1 + 0x58) = fVar1;
  *(float *)(param_1 + 0x5c) = fVar1;
  *(float *)(param_1 + 0x60) = fVar2;
  *(float *)(param_1 + 100) = fVar2;
  *(float *)(param_1 + 0x68) = fVar2;
  *(int *)(param_1 + 0x20) = param_2;
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x8a) = 1;
  if (DAT_80571e08 == (*(uint *)(param_1 + 8) & 0xffff)) {
    DAT_80571e08 = 0xffffffff;
  }
  iVar5 = *(int *)(param_1 + 0x24);
  piVar3 = *(int **)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0xbc) + 0x20) + 8);
  uVar4 = (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(iVar5 + 0x148));
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  *(undefined4 *)(param_1 + 0x54) = 0;
  uVar4 = *(undefined4 *)(iVar5 + 0x11c);
  *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(iVar5 + 0x113);
  *(undefined1 *)(param_1 + 0x6d) = *(undefined1 *)(iVar5 + 0x114);
  *(undefined1 *)(param_1 + 0x6e) = *(undefined1 *)(iVar5 + 0x115);
  *(undefined1 *)(param_1 + 0x6f) = *(undefined1 *)(iVar5 + 0x116);
  *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(iVar5 + 0x117);
  *(undefined1 *)(param_1 + 0x71) = *(undefined1 *)(iVar5 + 0x118);
  *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)(iVar5 + 0x119);
  *(undefined1 *)(param_1 + 0x73) = *(undefined1 *)(iVar5 + 0x11a);
  *(undefined1 *)(param_1 + 0x74) = *(undefined1 *)(iVar5 + 0x11b);
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar5 + 0x120);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar5 + 0x124);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(iVar5 + 0x128);
  return 1;
}



// ===== 8031d648 FUN_8031d648 =====

int FUN_8031d648(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8031d688 FUN_8031d688 =====

void FUN_8031d688(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,short param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar5 = FUN_802559f8();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  uVar4 = extraout_f1;
  iVar2 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(*(int *)(iVar1 + 0x20) + 0xbc) + 0x20) +
                      0x4c))();
  if (iVar2 != 0) {
    local_48 = *param_4;
    local_44 = param_4[1];
    local_40 = param_4[2];
    local_3c = *param_3;
    local_38 = param_3[1];
    local_34 = param_3[2];
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x10))
                      (uVar4,iVar2,(int)uVar5,&local_3c,&local_48,iVar1,param_5,param_6,param_7);
    if (iVar3 != 0) {
      *(short *)(iVar2 + 0xe2) = *(short *)(iVar2 + 0xe2) + param_8;
      FUN_802de7f4((int *)(iVar1 + 0x38),iVar2);
      *(short *)(iVar1 + 0x50) = *(short *)(iVar1 + 0x50) + 1;
      *(undefined4 *)(iVar2 + 0xc) = 1;
    }
  }
  FUN_80255a44();
  return;
}



// ===== 8031d7b4 FUN_8031d7b4 =====

/* WARNING: Removing unreachable block (ram,0x8031eca8) */
/* WARNING: Removing unreachable block (ram,0x8031eca0) */
/* WARNING: Removing unreachable block (ram,0x8031ec98) */
/* WARNING: Removing unreachable block (ram,0x8031ec90) */
/* WARNING: Removing unreachable block (ram,0x8031ec88) */
/* WARNING: Removing unreachable block (ram,0x8031ec80) */
/* WARNING: Removing unreachable block (ram,0x8031ec78) */
/* WARNING: Removing unreachable block (ram,0x8031ec70) */
/* WARNING: Removing unreachable block (ram,0x8031ec68) */
/* WARNING: Removing unreachable block (ram,0x8031ec60) */
/* WARNING: Removing unreachable block (ram,0x8031ec58) */
/* WARNING: Removing unreachable block (ram,0x8031ec50) */
/* WARNING: Removing unreachable block (ram,0x8031dfe8) */
/* WARNING: Removing unreachable block (ram,0x8031dfec) */
/* WARNING: Removing unreachable block (ram,0x8031dfb0) */
/* WARNING: Removing unreachable block (ram,0x8031df98) */
/* WARNING: Removing unreachable block (ram,0x8031dfe0) */
/* WARNING: Removing unreachable block (ram,0x8031dfa8) */
/* WARNING: Removing unreachable block (ram,0x8031e4fc) */
/* WARNING: Removing unreachable block (ram,0x8031dfa4) */
/* WARNING: Removing unreachable block (ram,0x8031e4f4) */
/* WARNING: Removing unreachable block (ram,0x8031e4f0) */
/* WARNING: Removing unreachable block (ram,0x8031e584) */
/* WARNING: Removing unreachable block (ram,0x8031e4b8) */
/* WARNING: Removing unreachable block (ram,0x8031e4d0) */
/* WARNING: Removing unreachable block (ram,0x8031e4e8) */
/* WARNING: Removing unreachable block (ram,0x8031e55c) */
/* WARNING: Removing unreachable block (ram,0x8031e4dc) */
/* WARNING: Removing unreachable block (ram,0x8031e57c) */
/* WARNING: Removing unreachable block (ram,0x8031e4d4) */
/* WARNING: Removing unreachable block (ram,0x8031e574) */
/* WARNING: Removing unreachable block (ram,0x8031e4cc) */
/* WARNING: Removing unreachable block (ram,0x8031e52c) */
/* WARNING: Removing unreachable block (ram,0x8031e4c0) */
/* WARNING: Removing unreachable block (ram,0x8031e520) */
/* WARNING: Removing unreachable block (ram,0x8031e50c) */
/* WARNING: Removing unreachable block (ram,0x8031e518) */
/* WARNING: Removing unreachable block (ram,0x8031e528) */
/* WARNING: Removing unreachable block (ram,0x8031e554) */
/* WARNING: Removing unreachable block (ram,0x8031e684) */
/* WARNING: Removing unreachable block (ram,0x8031e51c) */
/* WARNING: Removing unreachable block (ram,0x8031e548) */
/* WARNING: Removing unreachable block (ram,0x8031e608) */
/* WARNING: Removing unreachable block (ram,0x8031e5e4) */
/* WARNING: Removing unreachable block (ram,0x8031e5c0) */
/* WARNING: Removing unreachable block (ram,0x8031e4b0) */
/* WARNING: Removing unreachable block (ram,0x8031e504) */
/* WARNING: Removing unreachable block (ram,0x8031e5fc) */
/* WARNING: Removing unreachable block (ram,0x8031e678) */
/* WARNING: Removing unreachable block (ram,0x8031e4a4) */
/* WARNING: Removing unreachable block (ram,0x8031e5d4) */
/* WARNING: Removing unreachable block (ram,0x8031e604) */
/* WARNING: Removing unreachable block (ram,0x8031e23c) */
/* WARNING: Removing unreachable block (ram,0x8031e5b4) */
/* WARNING: Removing unreachable block (ram,0x8031e5f8) */
/* WARNING: Removing unreachable block (ram,0x8031e5f0) */
/* WARNING: Removing unreachable block (ram,0x8031e5e8) */
/* WARNING: Removing unreachable block (ram,0x8031e498) */
/* WARNING: Removing unreachable block (ram,0x8031e230) */
/* WARNING: Removing unreachable block (ram,0x8031e5cc) */
/* WARNING: Removing unreachable block (ram,0x8031e368) */
/* WARNING: Removing unreachable block (ram,0x8031e5c4) */
/* WARNING: Removing unreachable block (ram,0x8031e3a8) */
/* WARNING: Removing unreachable block (ram,0x8031e144) */
/* WARNING: Removing unreachable block (ram,0x8031e5b0) */
/* WARNING: Removing unreachable block (ram,0x8031e4a0) */
/* WARNING: Removing unreachable block (ram,0x8031e374) */
/* WARNING: Removing unreachable block (ram,0x8031e494) */
/* WARNING: Removing unreachable block (ram,0x8031e370) */
/* WARNING: Removing unreachable block (ram,0x8031e228) */
/* WARNING: Removing unreachable block (ram,0x8031e37c) */
/* WARNING: Removing unreachable block (ram,0x8031e3b4) */
/* WARNING: Removing unreachable block (ram,0x8031df44) */
/* WARNING: Removing unreachable block (ram,0x8031df34) */
/* WARNING: Removing unreachable block (ram,0x8031e884) */
/* WARNING: Removing unreachable block (ram,0x8031df30) */
/* WARNING: Removing unreachable block (ram,0x8031e390) */
/* WARNING: Removing unreachable block (ram,0x8031e864) */
/* WARNING: Removing unreachable block (ram,0x8031dc40) */
/* WARNING: Removing unreachable block (ram,0x8031e6fc) */
/* WARNING: Removing unreachable block (ram,0x8031e128) */
/* WARNING: Removing unreachable block (ram,0x8031eb88) */
/* WARNING: Removing unreachable block (ram,0x8031e72c) */
/* WARNING: Removing unreachable block (ram,0x8031df3c) */
/* WARNING: Removing unreachable block (ram,0x8031e720) */
/* WARNING: Removing unreachable block (ram,0x8031e834) */
/* WARNING: Removing unreachable block (ram,0x8031e880) */
/* WARNING: Removing unreachable block (ram,0x8031eb7c) */
/* WARNING: Removing unreachable block (ram,0x8031e878) */
/* WARNING: Removing unreachable block (ram,0x8031eb70) */
/* WARNING: Removing unreachable block (ram,0x8031dc44) */
/* WARNING: Removing unreachable block (ram,0x8031eb8c) */
/* WARNING: Removing unreachable block (ram,0x8031dc68) */
/* WARNING: Removing unreachable block (ram,0x8031eb6c) */
/* WARNING: Removing unreachable block (ram,0x8031eb94) */
/* WARNING: Removing unreachable block (ram,0x8031dc54) */
/* WARNING: Removing unreachable block (ram,0x8031dc30) */
/* WARNING: Removing unreachable block (ram,0x8031dc34) */
/* WARNING: Removing unreachable block (ram,0x8031d81c) */
/* WARNING: Removing unreachable block (ram,0x8031d814) */
/* WARNING: Removing unreachable block (ram,0x8031d80c) */
/* WARNING: Removing unreachable block (ram,0x8031d804) */
/* WARNING: Removing unreachable block (ram,0x8031d7fc) */
/* WARNING: Removing unreachable block (ram,0x8031d7f4) */
/* WARNING: Removing unreachable block (ram,0x8031d7ec) */
/* WARNING: Removing unreachable block (ram,0x8031d7e4) */
/* WARNING: Removing unreachable block (ram,0x8031d7dc) */
/* WARNING: Removing unreachable block (ram,0x8031d7d4) */
/* WARNING: Removing unreachable block (ram,0x8031d7cc) */
/* WARNING: Removing unreachable block (ram,0x8031d7c4) */
/* WARNING: Removing unreachable block (ram,0x8031e894) */
/* WARNING: Removing unreachable block (ram,0x8031e730) */
/* WARNING: Removing unreachable block (ram,0x8031e73c) */
/* WARNING: Removing unreachable block (ram,0x8031df4c) */
/* WARNING: Removing unreachable block (ram,0x8031e760) */
/* WARNING: Removing unreachable block (ram,0x8031df40) */
/* WARNING: Removing unreachable block (ram,0x8031e670) */
/* WARNING: Removing unreachable block (ram,0x8031e234) */
/* WARNING: Removing unreachable block (ram,0x8031e138) */
/* WARNING: Removing unreachable block (ram,0x8031e3ac) */
/* WARNING: Removing unreachable block (ram,0x8031e4a8) */
/* WARNING: Removing unreachable block (ram,0x8031e568) */
/* WARNING: Removing unreachable block (ram,0x8031e67c) */
/* WARNING: Removing unreachable block (ram,0x8031dff4) */
/* WARNING: Removing unreachable block (ram,0x8031e744) */
/* WARNING: Removing unreachable block (ram,0x8031e0dc) */
/* WARNING: Removing unreachable block (ram,0x8031e754) */
/* WARNING: Removing unreachable block (ram,0x8031e134) */
/* WARNING: Removing unreachable block (ram,0x8031e750) */
/* WARNING: Removing unreachable block (ram,0x8031e748) */
/* WARNING: Removing unreachable block (ram,0x8031e724) */
/* WARNING: Removing unreachable block (ram,0x8031e758) */
/* WARNING: Removing unreachable block (ram,0x8031e6dc) */
/* WARNING: Removing unreachable block (ram,0x8031e734) */
/* WARNING: Removing unreachable block (ram,0x8031e6a4) */
/* WARNING: Removing unreachable block (ram,0x8031e6f0) */
/* WARNING: Removing unreachable block (ram,0x8031e6f4) */
/* WARNING: Removing unreachable block (ram,0x8031e71c) */

void FUN_8031d7b4(void)

{
  int *piVar1;
  float fVar2;
  ushort uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  ushort *puVar13;
  uint uVar14;
  char *unaff_r19;
  ushort uVar15;
  char *pcVar16;
  uint uVar17;
  double dVar18;
  double dVar19;
  double in_f20;
  double in_f21;
  double in_f22;
  double dVar20;
  double in_f23;
  double dVar21;
  double in_f24;
  double dVar22;
  double in_f25;
  double dVar23;
  double in_f26;
  double dVar24;
  double in_f27;
  double dVar25;
  double in_f28;
  double dVar26;
  double in_f29;
  double dVar27;
  double in_f30;
  double dVar28;
  double in_f31;
  double dVar29;
  double in_ps20_1;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  char local_5b0 [4];
  float local_5ac;
  float local_5a8;
  undefined4 local_5a4;
  float local_5a0;
  float local_59c;
  float local_598;
  float local_594;
  float fStack_590;
  float local_58c;
  float local_588;
  float local_584;
  undefined4 local_580;
  float afStack_57c [3];
  float local_570;
  float local_56c;
  float local_568;
  float local_564;
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  float local_540;
  float local_53c;
  float local_538;
  float local_534;
  float local_530;
  float local_52c;
  float local_528;
  float local_524;
  float local_520;
  float local_51c;
  float local_518;
  float local_514;
  float local_510;
  float local_50c;
  float local_508;
  float local_504;
  float local_500;
  float local_4fc;
  float local_4f8;
  float local_4f4;
  float local_4f0;
  float local_4ec;
  float local_4e8;
  float local_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  float local_4c0;
  float local_4bc;
  float local_4b8;
  float local_4b4;
  float local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  undefined4 local_494;
  undefined4 local_490;
  float local_48c;
  float local_488;
  float local_484;
  byte local_480;
  char local_47f;
  byte local_47d;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  undefined4 local_468;
  float afStack_460 [12];
  float afStack_430 [12];
  undefined4 auStack_400 [12];
  float afStack_3d0 [12];
  float afStack_3a0 [12];
  float afStack_370 [12];
  undefined1 auStack_340 [40];
  float local_318;
  undefined4 local_314;
  undefined4 local_310;
  float local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  float local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  float local_2ec;
  float local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  float local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  float local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  float local_2bc;
  float afStack_2b8 [12];
  float local_288;
  undefined4 local_284;
  undefined4 local_280;
  float local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  float local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  float local_25c;
  float local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  float local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  float local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  float local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  float local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  float local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  float local_19c;
  float local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  float local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  uint uStack_134;
  undefined4 local_130;
  uint uStack_12c;
  int local_128;
  int local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  iVar5 = FUN_802559d8();
  local_138 = 0x43300000;
  local_130 = 0x43300000;
  iVar6 = FUN_802de9f0((undefined4 *)(iVar5 + 0x38),*(int *)(iVar5 + 0x54));
  local_124 = iVar6;
  if (iVar6 != 0) {
    pcVar12 = *(code **)(*(int *)(*(int *)(iVar5 + 0x20) + 0xbc) + 0x48);
    if (pcVar12 != (code *)0x0) {
      (*pcVar12)(iVar5,iVar5 + 0x38,iVar6);
    }
    if (*(char *)(iVar5 + 0x8a) != '\0') {
      FUN_80313b9c(*(int *)(iVar5 + 0x20),auStack_400);
      uVar11 = *(uint *)(iVar5 + 0x28);
      FUN_80313968(iVar5 + 0x8c,auStack_400,uVar11 & 1,uVar11 >> 1 & 1,*(char *)(iVar5 + 0x88),
                   uVar11 >> 2 & 1);
      *(undefined1 *)(iVar5 + 0x8a) = 0;
    }
    local_168 = *(float *)(iVar5 + 0x8c);
    local_164 = *(undefined4 *)(iVar5 + 0x90);
    local_160 = *(undefined4 *)(iVar5 + 0x94);
    local_15c = *(undefined4 *)(iVar5 + 0x98);
    local_158 = *(undefined4 *)(iVar5 + 0x9c);
    local_154 = *(undefined4 *)(iVar5 + 0xa0);
    local_150 = *(undefined4 *)(iVar5 + 0xa4);
    local_14c = *(undefined4 *)(iVar5 + 0xa8);
    local_148 = *(undefined4 *)(iVar5 + 0xac);
    local_144 = *(undefined4 *)(iVar5 + 0xb0);
    local_140 = *(undefined4 *)(iVar5 + 0xb4);
    local_13c = *(undefined4 *)(iVar5 + 0xb8);
    FUN_8023386c(&local_168,&local_198);
    FUN_80313b9c(*(int *)(iVar5 + 0x20),&local_1c8);
    local_1f8 = local_1c8;
    local_1f4 = local_1c4;
    local_1f0 = local_1c0;
    local_1e8 = local_1b8;
    local_1e4 = local_1b4;
    local_1e0 = local_1b0;
    local_1d8 = local_1a8;
    local_1d4 = local_1a4;
    local_1d0 = local_1a0;
    local_1ec = FLOAT_8057796c;
    local_1dc = FLOAT_8057796c;
    local_1cc = FLOAT_8057796c;
    local_48c = FLOAT_80577970;
    local_488 = FLOAT_80577970;
    local_484 = FLOAT_80577970;
    FUN_8023411c(&local_1f8,&local_48c,&local_48c);
    dVar19 = FUN_80234440(&local_48c);
    FUN_802337a0(&local_198,&local_1c8,&local_228);
    FUN_8023386c(&local_228,&local_258);
    local_288 = local_198;
    local_284 = local_194;
    local_280 = local_190;
    local_278 = local_188;
    local_274 = local_184;
    local_270 = local_180;
    local_268 = local_178;
    local_264 = local_174;
    local_260 = local_170;
    local_27c = FLOAT_8057796c;
    local_26c = FLOAT_8057796c;
    local_25c = FLOAT_8057796c;
    FUN_8023386c(&local_288,afStack_2b8);
    local_120 = local_20c;
    local_10c = local_210;
    local_110 = local_1fc;
    local_11c = local_208;
    local_308 = local_218;
    local_118 = local_204;
    local_300 = local_210;
    dVar20 = (double)FLOAT_8057796c;
    local_2f8 = local_208;
    dVar23 = (double)FLOAT_80577968;
    dVar22 = (double)FLOAT_80577974;
    local_2f4 = local_204;
    dVar25 = (double)FLOAT_80577978;
    local_114 = local_200;
    dVar26 = (double)FLOAT_80577980;
    local_2e8 = local_258;
    dVar27 = (double)FLOAT_8057797c;
    local_2e4 = local_254;
    dVar28 = (double)FLOAT_80577984;
    local_2e0 = local_250;
    dVar29 = (double)FLOAT_80577990;
    local_2d8 = local_248;
    local_2d4 = local_244;
    local_2d0 = local_240;
    local_2c8 = local_238;
    local_2c4 = local_234;
    local_2c0 = local_230;
    local_2dc = FLOAT_8057796c;
    local_2cc = FLOAT_8057796c;
    local_2bc = FLOAT_8057796c;
    local_318 = local_228;
    local_314 = local_224;
    local_310 = local_220;
    local_304 = local_214;
    local_2f0 = local_200;
    local_30c = FLOAT_8057796c;
    local_2fc = FLOAT_8057796c;
    local_2ec = FLOAT_8057796c;
    dVar21 = DOUBLE_80577998;
    dVar24 = DOUBLE_805779a0;
    while (iVar6 != 0) {
      local_128 = *(int *)(iVar6 + (uint)*(ushort *)(iVar5 + 0x42) + 4);
      if ((*(int *)(iVar6 + 0xc) == 1) && (*(int *)(iVar6 + 0xd8) == 0)) {
        *(undefined4 *)(iVar6 + 0xd8) = 1;
        if (*(short *)(iVar6 + 0xe2) != 0) {
          iVar7 = *(int *)(*(int *)(iVar5 + 0x20) + 0xbc);
          *(uint *)(iVar7 + 0x50) = *(uint *)(iVar7 + 0x50) | 0x10000;
        }
        local_498 = *(float *)(iVar6 + 0xac);
        local_494 = *(undefined4 *)(iVar6 + 0xb0);
        local_490 = *(undefined4 *)(iVar6 + 0xb4);
        local_4a4 = *(float *)(iVar6 + 0xa0);
        local_4a0 = *(float *)(iVar6 + 0xa4);
        local_49c = *(float *)(iVar6 + 0xa8);
        local_528 = *(float *)(iVar6 + 0xac) - *(float *)(iVar6 + 0xb8);
        local_524 = *(float *)(iVar6 + 0xb0) - *(float *)(iVar6 + 0xbc);
        *(undefined4 *)(iVar6 + 0xb8) = *(undefined4 *)(iVar6 + 0xac);
        local_520 = *(float *)(iVar6 + 0xb4) - *(float *)(iVar6 + 0xc0);
        *(undefined4 *)(iVar6 + 0xbc) = *(undefined4 *)(iVar6 + 0xb0);
        *(undefined4 *)(iVar6 + 0xc0) = *(undefined4 *)(iVar6 + 0xb4);
        local_4b0 = local_528;
        local_4ac = local_524;
        local_4a8 = local_520;
        if (*(ushort *)(iVar6 + 0xdc) < *(ushort *)(iVar6 + 0xe0)) {
          local_4bc = (float)dVar20;
          bVar4 = false;
          iVar7 = 0;
          local_4b8 = (float)dVar20;
          local_4b4 = (float)dVar20;
          local_4c8 = (float)dVar20;
          local_4c4 = (float)dVar20;
          local_4c0 = (float)dVar20;
          if (*(ushort *)(iVar6 + 0xdc) == 0) {
            uVar15 = 0;
          }
          else {
            piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 0x24) + 4) + *(int *)(iVar5 + 0x24) + 8);
            uVar15 = *(ushort *)((int)piVar1 + *piVar1 + 6);
          }
          while( true ) {
            iVar9 = *(int *)(iVar5 + 0x24);
            iVar10 = *(int *)(iVar9 + 4) + 8;
            if (*(ushort *)(*(int *)(iVar9 + iVar10) + iVar9 + iVar10 + 4) <= uVar15) break;
            pcVar16 = *(char **)(*(int *)(iVar9 + iVar10) + iVar9 + iVar10 + (uint)uVar15 * 4 + 8);
            if ((pcVar16[4] & 8U) == 0) {
              if ((pcVar16[4] & 0x10U) == 0) {
                uVar14 = (uint)*(ushort *)(iVar6 + 0xdc);
                uVar11 = (uint)*(ushort *)(iVar6 + 0xe0);
                uVar3 = *(ushort *)(iVar6 + 0xde);
              }
              else {
                iVar9 = *(int *)(*(int *)(iVar6 + 200) + 0x20);
                uVar14 = *(uint *)(iVar9 + 0xe4);
                if ((*(uint *)(iVar9 + 0x20) & 4) == 0) {
                  uVar11 = (uint)*(ushort *)(iVar9 + 0x3c);
                }
                else {
                  uVar11 = 0xffffffff;
                }
                uVar3 = *(ushort *)(iVar9 + 0xea);
              }
              puVar13 = (ushort *)(uint)uVar3;
              if ((byte)(*pcVar16 + 0x55U) < 2) {
                uVar17 = (uint)(byte)pcVar16[1];
                switch(pcVar16[2]) {
                case '\0':
                  FUN_80313f28(pcVar16,iVar6 + uVar17 + 0x20,uVar14,(int)puVar13,uVar11);
                  break;
                case '\x02':
                  if (*(int *)(pcVar16 + 0x1c) != 0) {
                    iVar9 = *(int *)(pcVar16 + 0x14) +
                            *(int *)(pcVar16 + 0x10) + *(int *)(pcVar16 + 0xc) + 0x20;
                    unaff_r19 = pcVar16 + *(int *)(pcVar16 + 0x18) + iVar9;
                    FUN_80004338((uint)auStack_340,(uint)unaff_r19,0x24);
                    if (4 < *(uint *)(pcVar16 + 0x18)) {
                      iVar7 = *(int *)(pcVar16 + (uint)*(ushort *)(unaff_r19 + 0x46) * 4 + iVar9 + 4
                                      );
                    }
                  }
                  if (*(int *)(pcVar16 + 0xc) != 0) {
                    FUN_80315218(pcVar16,auStack_340 + uVar17,uVar14,(int)puVar13,uVar11);
                  }
                  bVar4 = true;
                  break;
                case '\x03':
                  FUN_80315218(pcVar16,iVar6 + uVar17 + 0x20,uVar14,(int)puVar13,uVar11);
                  break;
                case '\x04':
                  FUN_803172b4(pcVar16,iVar6,uVar14,(int)puVar13,uVar11);
                  break;
                case '\x05':
                  FUN_803179ec(pcVar16,iVar6,uVar14,puVar13,uVar11);
                  break;
                case '\x06':
                  FUN_803161e0(pcVar16,iVar6 + 0x40,uVar14,(int)puVar13,uVar11);
                  break;
                case '\a':
                  FUN_80004338((uint)&local_480,
                               (uint)(pcVar16 +
                                     *(int *)(pcVar16 + 0x18) +
                                     *(int *)(pcVar16 + 0x14) +
                                     *(int *)(pcVar16 + 0x10) + *(int *)(pcVar16 + 0xc) + 0x20),0x1c
                              );
                  if (*(int *)(pcVar16 + 0xc) != 0) {
                    FUN_80315218(pcVar16,&local_47c,uVar14,(int)puVar13,uVar11);
                  }
                  if ((uVar17 == 6) || ((uVar17 + 0xfe & 0xff) < 3)) {
                    if (local_480 == 1) {
                      FUN_8023411c(&local_258,&local_498,&local_510);
                    }
                    else {
                      FUN_8023411c(&local_168,&local_498,&local_510);
                      local_534 = (float)dVar20;
                      local_530 = (float)dVar20;
                      local_52c = (float)dVar20;
                      FUN_8023411c(&local_1c8,&local_534,&local_534);
                      local_510 = local_510 - local_534;
                      local_50c = local_50c - local_530;
                      local_508 = local_508 - local_52c;
                    }
                    local_4d4 = local_510;
                    local_4d0 = local_50c;
                    local_4cc = local_508;
                  }
                  local_4e0 = (float)dVar20;
                  local_4dc = (float)dVar20;
                  local_4d8 = (float)dVar20;
                  switch(uVar17) {
                  case 0:
                    local_540 = local_478;
                    local_53c = local_474;
                    local_538 = local_470;
                    FUN_80320acc(&local_540,&local_4e0);
                    local_4e0 = local_4e0 * local_47c;
                    local_4dc = local_4dc * local_47c;
                    local_4d8 = local_4d8 * local_47c;
                    break;
                  case 1:
                    local_4d8 = (float)((double)local_47c - dVar23);
                    local_4e0 = local_4a4 * local_4d8;
                    local_4dc = local_4a0 * local_4d8;
                    local_4d8 = local_49c * local_4d8;
                    break;
                  case 2:
                    local_4e0 = local_478 - local_4d4;
                    local_4dc = local_474 - local_4d0;
                    local_4d8 = local_470 - local_4cc;
                    FUN_80320984(&local_4e0,&local_4e0);
                    local_4e0 = local_4e0 * local_47c;
                    local_4dc = local_4dc * local_47c;
                    local_4d8 = local_4d8 * local_47c;
                    break;
                  case 3:
                    local_4e0 = local_474 - local_4d4;
                    local_4dc = local_470 - local_4d0;
                    local_4d8 = local_46c - local_4cc;
                    dVar18 = (double)local_4d8 * (double)local_4d8 +
                             (double)local_4e0 * (double)local_4e0 +
                             (double)local_4dc * (double)local_4dc;
                    FUN_80320984(&local_4e0,&local_4e0);
                    local_4e0 = local_4e0 * local_47c;
                    local_4dc = local_4dc * local_47c;
                    local_4d8 = local_4d8 * local_47c;
                    if ((double)(local_478 * local_478) < dVar18) {
                      fVar2 = (float)((double)(local_478 * local_478) / dVar18);
                      local_4e0 = local_4e0 * fVar2;
                      local_4dc = local_4dc * fVar2;
                      local_4d8 = local_4d8 * fVar2;
                    }
                    break;
                  case 4:
                    local_588 = local_470;
                    local_584 = local_46c;
                    local_580 = local_468;
                    FUN_80320acc(&local_588,&local_5a0);
                    local_474 = local_474 * local_474;
                    fVar2 = local_5a0 * local_4d4 + local_59c * local_4d0 + local_598 * local_4cc;
                    local_594 = local_4d4 - local_5a0 * fVar2;
                    fStack_590 = local_4d0 - local_59c * fVar2;
                    local_58c = local_4cc - local_598 * fVar2;
                    dVar18 = (double)local_58c * (double)local_58c +
                             (double)local_594 * (double)local_594 +
                             (double)fStack_590 * (double)fStack_590;
                    if (dVar20 != dVar18) {
                      if (dVar18 < (double)local_474) {
                        dVar18 = (double)(float)(dVar18 / (double)local_474);
                        fVar2 = (float)(dVar23 - dVar18) * local_47c +
                                (float)(dVar18 * (double)local_478);
                      }
                      else {
                        fVar2 = local_478;
                      }
                      dVar18 = (double)fVar2;
                      FUN_80320984(&local_594,&local_594);
                      FUN_80234484(&local_594,&local_5a0,&local_4e0);
                      local_4e0 = (float)((double)local_4e0 * dVar18);
                      local_4dc = (float)((double)local_4dc * dVar18);
                      local_4d8 = (float)((double)local_4d8 * dVar18);
                    }
                    break;
                  case 6:
                    local_570 = local_478;
                    local_56c = local_474;
                    local_568 = local_470;
                    FUN_80320acc(&local_570,afStack_57c);
                    FUN_802f0184((double)(float)(dVar28 * (double)local_47c),afStack_460,afStack_57c
                                );
                    FUN_8023411c(afStack_460,&local_4d4,&local_4e0);
                    local_4e0 = local_4e0 - local_4d4;
                    local_4dc = local_4dc - local_4d0;
                    local_4d8 = local_4d8 - local_4cc;
                    break;
                  case 7:
                    iVar9 = (int)puVar13 * 0x3f81f635 + (uint)*(ushort *)(pcVar16 + 6) * 0x30a74193
                            + (uVar14 & 0xffff) * 0x371097e7 + 0x4bf53;
                    local_5a4._2_1_ = (byte)((uint)iVar9 >> 8);
                    local_5a4._3_1_ = (byte)iVar9;
                    local_5a4._1_1_ = (byte)((uint)iVar9 >> 0x10);
                    local_5a4._2_1_ = local_5a4._2_1_ ^ (byte)local_5a4;
                    local_5a4._0_1_ = (byte)((uint)iVar9 >> 0x18);
                    local_5a4._1_1_ = local_5a4._1_1_ ^ local_5a4._2_1_;
                    local_5a4 = CONCAT13(local_5a4._0_1_ ^ local_5a4._1_1_,
                                         CONCAT12(local_5a4._1_1_,local_5a4._2_2_));
                    if ((pcVar16[4] & 0x10U) == 0) {
                      if (uVar14 != 0) {
                        uVar11 = (uVar14 / (local_474._0_2_ + 1)) * (local_474._0_2_ + 1);
joined_r0x8031e0b4:
                        if (uVar14 == uVar11) goto LAB_8031e0b8;
                      }
                    }
                    else {
                      if (*(short *)(iVar6 + 0xdc) != 0) {
                        uVar11 = (uVar14 / (local_474._0_2_ + 1)) * (local_474._0_2_ + 1);
                        goto joined_r0x8031e0b4;
                      }
LAB_8031e0b8:
                      if ((local_47d & 1) != 0) {
                        if (local_47f == '\x01') {
                          if (*(short *)(iVar6 + 0xdc) == 0) {
                            local_564 = local_4a4;
                            local_560 = local_4a0;
                            local_55c = local_49c;
                          }
                          else {
                            local_55c = (float)(dVar23 / (double)*(float *)(iVar6 + 0xc4));
                            local_564 = local_4b0 * local_55c;
                            local_560 = local_4ac * local_55c;
                            local_55c = local_4a8 * local_55c;
                            local_54c = local_564;
                            local_548 = local_560;
                            local_544 = local_55c;
                          }
                        }
                        else if (local_47f == '\0') {
                          local_564 = local_4a4;
                          local_560 = local_4a0;
                          local_55c = local_49c;
                        }
                        FUN_8023411c(&local_2e8,&local_564,&local_564);
                        dVar18 = FUN_80234440(&local_564);
                        local_47c = (float)dVar18;
                      }
                      if ((local_47d & 2) == 0) {
                        if (*(short *)(iVar6 + 0xdc) == 0) {
                          local_558 = local_4a4;
                          local_554 = local_4a0;
                          local_550 = local_49c;
                        }
                        else {
                          local_558 = local_4b0;
                          local_554 = local_4ac;
                          local_550 = local_4a8;
                        }
                        FUN_8023411c(&local_2e8,&local_558,&local_558);
                        iVar9 = FUN_80320984(&local_558,&local_558);
                        if (iVar9 == 0) {
                          local_554 = (float)dVar23;
                        }
                        FUN_80320130(afStack_430,&local_558);
                        if (dVar20 == (double)local_478) {
                          local_4e0 = (float)dVar20;
                          if ((local_47d & 1) == 0) {
                            uVar11 = (uint)(short)(local_5a4 >> 0x10);
                            uStack_134 = uVar11 ^ 0x80000000;
                            local_4dc = (float)((double)(float)((double)(CONCAT44(local_138,uVar11)
                                                                        ^ 0x80000000) - dVar21) /
                                               dVar22) * local_47c;
                          }
                          else {
                            local_4dc = local_47c;
                          }
                          local_4d8 = (float)dVar20;
                        }
                        else {
                          uStack_12c = local_5a4 >> 0x10;
                          uVar11 = local_5a4 * 0x343fd + 0x269ec3;
                          uStack_134 = uVar11 >> 0x10;
                          dVar18 = (double)(float)(dVar27 * (double)(float)(dVar26 * (double)(float)
                                                  ((double)(float)((double)CONCAT44(local_138,
                                                                                    uStack_134) -
                                                                  dVar24) / dVar25)));
                          FUN_803209e8((double)(float)((double)(float)((double)(float)((double)
                                                  CONCAT44(local_130,uStack_12c) - dVar24) / dVar25)
                                                  * (double)local_478),&local_4e0);
                          local_4d8 = local_4e0;
                          FUN_80320a58(dVar18,&local_5ac,&local_5a8);
                          if ((local_47d & 1) == 0) {
                            uStack_12c = uVar11 * 0x343fd + 0x269ec3 >> 0x10;
                            fVar2 = (float)((double)(float)((double)CONCAT44(local_130,uStack_12c) -
                                                           dVar24) / dVar25) * local_47c;
                            local_4e0 = local_4e0 * local_5ac * fVar2;
                            local_4dc = local_4dc * fVar2;
                            local_4d8 = local_4d8 * local_5a8 * fVar2;
                          }
                          else {
                            local_4e0 = local_4e0 * local_5ac * local_47c;
                            local_4dc = local_4dc * local_47c;
                            local_4d8 = local_4d8 * local_5a8 * local_47c;
                          }
                        }
                        FUN_8023411c(afStack_430,&local_4e0,&local_4e0);
                      }
                      else {
                        iVar9 = local_5a4 * 0x343fd + 0x269ec3;
                        uVar14 = (uint)(short)((uint)iVar9 >> 0x10);
                        local_4e0 = (float)((double)(float)((double)(CONCAT44(local_138,
                                                                              (int)(short)(local_5a4
                                                                                          >> 0x10))
                                                                    ^ 0x80000000) - dVar21) / dVar22
                                           );
                        uStack_12c = uVar14 ^ 0x80000000;
                        uVar11 = (uint)(short)((uint)(iVar9 * 0x343fd + 0x269ec3) >> 0x10);
                        uStack_134 = uVar11 ^ 0x80000000;
                        local_4dc = (float)((double)(float)((double)(CONCAT44(local_130,uVar14) ^
                                                                    0x80000000) - dVar21) / dVar22);
                        local_4d8 = (float)((double)(float)((double)(CONCAT44(local_138,uVar11) ^
                                                                    0x80000000) - dVar21) / dVar22);
                        if (((local_47d & 1) != 0) &&
                           (iVar9 = FUN_80320984(&local_4e0,&local_4e0), iVar9 == 0)) {
                          local_4dc = (float)dVar23;
                        }
                        local_4e0 = local_4e0 * local_47c;
                        local_4dc = local_4dc * local_47c;
                        local_4d8 = local_4d8 * local_47c;
                      }
                      if ((local_47d & 4) == 0) {
                        local_4e0 = (float)dVar20;
                      }
                      if ((local_47d & 8) == 0) {
                        local_4dc = (float)dVar20;
                      }
                      if ((local_47d & 0x10) == 0) {
                        local_4d8 = (float)dVar20;
                      }
                    }
                  }
                  if (local_480 != 2) {
                    if (local_480 < 2) {
                      if (local_480 == 0) {
                        FUN_8023411c(&local_288,&local_4e0,&local_4e0);
                      }
                      else {
                        FUN_8023411c(&local_318,&local_4e0,&local_4e0);
                      }
                    }
                    else if (local_480 < 4) {
                      local_4e0 = (float)((double)local_4e0 * dVar19);
                      local_4dc = (float)((double)local_4dc * dVar19);
                      local_4d8 = (float)((double)local_4d8 * dVar19);
                      FUN_8023411c(&local_288,&local_4e0,&local_4e0);
                    }
                  }
                  if (local_47f == '\x01') {
                    local_4c8 = local_4c8 + local_4e0;
                    local_4c4 = local_4c4 + local_4dc;
                    local_4c0 = local_4c0 + local_4d8;
                  }
                  else if (local_47f == '\0') {
                    local_4bc = local_4bc + local_4e0;
                    local_4b8 = local_4b8 + local_4dc;
                    local_4b4 = local_4b4 + local_4d8;
                  }
                }
              }
            }
            uVar15 = uVar15 + 1;
          }
          if (bVar4) {
            local_4ec = *(float *)(iVar6 + 0xa0) + local_4bc;
            local_4e8 = *(float *)(iVar6 + 0xa4) + local_4b8;
            local_4e4 = *(float *)(iVar6 + 0xa8) + local_4b4;
            local_5b0[0] = '\0';
            local_51c = local_4c8;
            local_518 = local_4c4;
            local_514 = local_4c0;
            iVar7 = FUN_8031bca8(iVar6,auStack_340,(int)unaff_r19,iVar7,(int)&local_1c8,&local_198,
                                 &local_498,&local_51c,&local_4ec,local_5b0);
            if (local_5b0[0] != '\0') {
              if (*(int *)(iVar6 + 0xc) == 1) {
                *(short *)(iVar5 + 0x50) = *(short *)(iVar5 + 0x50) + -1;
                (**(code **)(*(int *)(iVar6 + 0x1c) + 0xc))(iVar6);
                *(undefined4 *)(iVar6 + 0xc) = 2;
                if (*(int *)(iVar6 + 0x10) == 0) {
                  (**(code **)(*(int *)(iVar6 + 0x1c) + 8))(iVar6);
                }
              }
              goto LAB_8031ec0c;
            }
            if (iVar7 != 0) {
              *(float *)(iVar6 + 0xa0) = local_4ec;
              *(float *)(iVar6 + 0xa4) = local_4e8;
              *(float *)(iVar6 + 0xa8) = local_4e4;
              *(float *)(iVar6 + 0xac) =
                   *(float *)(iVar6 + 0xac) + local_4c8 * *(float *)(iVar6 + 0xc4) +
                   local_4ec * *(float *)(iVar6 + 0xc4);
              *(float *)(iVar6 + 0xb0) =
                   *(float *)(iVar6 + 0xb0) + local_4c4 * *(float *)(iVar6 + 0xc4) +
                   local_4e8 * *(float *)(iVar6 + 0xc4);
              *(float *)(iVar6 + 0xb4) =
                   *(float *)(iVar6 + 0xb4) + local_4c0 * *(float *)(iVar6 + 0xc4) +
                   local_4e4 * *(float *)(iVar6 + 0xc4);
            }
            if ((unaff_r19[0x48] & 1U) != 0) {
              FUN_80233740(afStack_370);
              FUN_80320dfc(afStack_370,(float *)(unaff_r19 + 0x4c),afStack_370);
              FUN_80320c10((double)*(float *)(unaff_r19 + 0x58),(double)*(float *)(unaff_r19 + 0x5c)
                           ,(double)*(float *)(unaff_r19 + 0x60),afStack_3a0);
              FUN_802337a0(afStack_3a0,afStack_370,afStack_370);
              FUN_80233cb8((double)*(float *)(unaff_r19 + 100),(double)*(float *)(unaff_r19 + 0x68),
                           (double)*(float *)(unaff_r19 + 0x6c),afStack_370,afStack_370);
              if ((unaff_r19[0x48] & 2U) != 0) {
                local_4f4 = local_1ac;
                local_4f8 = local_1bc;
                local_4f0 = local_19c;
                FUN_80233cb8((double)local_1bc,(double)local_1ac,(double)local_19c,afStack_370,
                             afStack_370);
              }
              FUN_802337a0(&local_198,afStack_370,afStack_370);
              FUN_8023386c(afStack_370,afStack_3d0);
              FUN_8023411c(afStack_3d0,(float *)(iVar6 + 0xac),&local_504);
              dVar18 = (double)local_504;
              bVar4 = false;
              if (dVar18 <= dVar23) {
                if (dVar18 < dVar29) {
                  dVar18 = thunk_FUN_8025f54c((double)(float)(dVar18 - dVar23),DOUBLE_80577988);
                  bVar4 = true;
                  local_504 = (float)(dVar23 + (double)(float)dVar18);
                }
              }
              else {
                dVar18 = thunk_FUN_8025f54c((double)(float)(dVar23 + dVar18),DOUBLE_80577988);
                bVar4 = true;
                local_504 = (float)((double)(float)dVar18 - dVar23);
              }
              dVar18 = (double)local_500;
              if (dVar18 <= dVar23) {
                if (dVar18 < dVar29) {
                  dVar18 = thunk_FUN_8025f54c((double)(float)(dVar18 - dVar23),DOUBLE_80577988);
                  bVar4 = true;
                  local_500 = (float)(dVar23 + (double)(float)dVar18);
                }
              }
              else {
                dVar18 = thunk_FUN_8025f54c((double)(float)(dVar23 + dVar18),DOUBLE_80577988);
                bVar4 = true;
                local_500 = (float)((double)(float)dVar18 - dVar23);
              }
              dVar18 = (double)local_4fc;
              if (dVar18 <= dVar23) {
                if (dVar18 < dVar29) {
                  dVar18 = thunk_FUN_8025f54c((double)(float)(dVar18 - dVar23),DOUBLE_80577988);
                  bVar4 = true;
                  local_4fc = (float)(dVar23 + (double)(float)dVar18);
                }
              }
              else {
                dVar18 = thunk_FUN_8025f54c((double)(float)(dVar23 + dVar18),DOUBLE_80577988);
                bVar4 = true;
                local_4fc = (float)((double)(float)dVar18 - dVar23);
              }
              if (bVar4) {
                FUN_8023411c(afStack_370,&local_504,(float *)(iVar6 + 0xac));
              }
            }
          }
          else {
            *(float *)(iVar6 + 0xa0) = *(float *)(iVar6 + 0xa0) + local_4bc;
            *(float *)(iVar6 + 0xa4) = *(float *)(iVar6 + 0xa4) + local_4b8;
            *(float *)(iVar6 + 0xa8) = *(float *)(iVar6 + 0xa8) + local_4b4;
            *(float *)(iVar6 + 0xac) =
                 *(float *)(iVar6 + 0xac) + local_4c8 * *(float *)(iVar6 + 0xc4) +
                 *(float *)(iVar6 + 0xa0) * *(float *)(iVar6 + 0xc4);
            *(float *)(iVar6 + 0xb0) =
                 *(float *)(iVar6 + 0xb0) + local_4c4 * *(float *)(iVar6 + 0xc4) +
                 *(float *)(iVar6 + 0xa4) * *(float *)(iVar6 + 0xc4);
            *(float *)(iVar6 + 0xb4) =
                 *(float *)(iVar6 + 0xb4) + local_4c0 * *(float *)(iVar6 + 0xc4) +
                 *(float *)(iVar6 + 0xa8) * *(float *)(iVar6 + 0xc4);
          }
          *(short *)(iVar6 + 0xdc) = *(short *)(iVar6 + 0xdc) + 1;
        }
        else if (*(int *)(iVar6 + 0xc) == 1) {
          *(short *)(iVar5 + 0x50) = *(short *)(iVar5 + 0x50) + -1;
          (**(code **)(*(int *)(iVar6 + 0x1c) + 0xc))(iVar6);
          *(undefined4 *)(iVar6 + 0xc) = 2;
          if (*(int *)(iVar6 + 0x10) == 0) {
            (**(code **)(*(int *)(iVar6 + 0x1c) + 8))(iVar6);
          }
        }
      }
LAB_8031ec0c:
      iVar6 = local_128;
    }
    uVar8 = FUN_802dea10(iVar5 + 0x38,0);
    *(undefined4 *)(iVar5 + 0x54) = uVar8;
    pcVar12 = *(code **)(*(int *)(*(int *)(iVar5 + 0x20) + 0xbc) + 0x4c);
    if (pcVar12 != (code *)0x0) {
      (*pcVar12)(iVar5,iVar5 + 0x38,local_124);
    }
  }
  FUN_80255a24();
  return;
}



// ===== 8031ecc8 FUN_8031ecc8 =====

/* WARNING: Removing unreachable block (ram,0x8031ef88) */
/* WARNING: Removing unreachable block (ram,0x8031ecd8) */

void FUN_8031ecc8(void)

{
  int iVar1;
  undefined4 *puVar2;
  double in_f31;
  double dVar3;
  double in_ps31_1;
  undefined8 uVar4;
  undefined4 auStack_178 [3];
  undefined4 local_16c;
  undefined4 local_15c;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  byte local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  byte local_c4;
  byte local_c3;
  byte local_c2;
  byte local_c1;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  byte local_b0;
  byte local_af;
  byte local_ae;
  byte local_ad;
  byte local_ac;
  byte local_ab;
  byte local_aa;
  undefined1 local_a9;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar4 = FUN_802559d8();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  puVar2 = (undefined4 *)uVar4;
  if (((*(ushort *)(*(int *)(iVar1 + 0x24) + 0x9c) & 0x400) == 0) &&
     ((*(uint *)(*(int *)(iVar1 + 0x20) + 0x20) & 2) == 0)) {
    local_e4 = puVar2[0x19];
    local_ec = puVar2[0x17];
    local_e0 = puVar2[0x1a];
    local_dc = *(byte *)(puVar2 + 0x1b);
    local_a4 = (uint)local_dc;
    local_d8 = puVar2[0x1c];
    local_c4 = *(byte *)(puVar2 + 0x21);
    local_9c = (uint)local_c4;
    local_c3 = *(byte *)((int)puVar2 + 0x85);
    local_98 = (uint)local_c3;
    local_c2 = *(byte *)((int)puVar2 + 0x86);
    local_94 = (uint)local_c2;
    local_c1 = *(byte *)((int)puVar2 + 0x87);
    local_90 = (uint)local_c1;
    local_bc = puVar2[0x23];
    local_b8 = puVar2[0x24];
    local_b4 = puVar2[0x25];
    local_b0 = *(byte *)(puVar2 + 0x26);
    local_80 = (uint)local_b0;
    local_af = *(byte *)((int)puVar2 + 0x99);
    local_7c = (uint)local_af;
    local_ae = *(byte *)((int)puVar2 + 0x9a);
    local_78 = (uint)local_ae;
    local_ad = *(byte *)((int)puVar2 + 0x9b);
    local_74 = (uint)local_ad;
    local_ac = *(byte *)(puVar2 + 0x27);
    local_70 = (uint)local_ac;
    local_ab = *(byte *)((int)puVar2 + 0x9d);
    local_6c = (uint)local_ab;
    local_aa = *(byte *)((int)puVar2 + 0x9e);
    local_68 = (uint)local_aa;
    local_148 = *puVar2;
    local_144 = puVar2[1];
    local_140 = puVar2[2];
    local_13c = puVar2[3];
    local_138 = puVar2[4];
    local_134 = puVar2[5];
    local_130 = puVar2[6];
    local_12c = puVar2[7];
    local_128 = puVar2[8];
    local_124 = puVar2[9];
    local_120 = puVar2[10];
    local_11c = puVar2[0xb];
    local_118 = puVar2[0xc];
    local_114 = puVar2[0xd];
    local_110 = puVar2[0xe];
    local_10c = puVar2[0xf];
    local_108 = puVar2[0x10];
    local_104 = puVar2[0x11];
    local_100 = puVar2[0x12];
    local_fc = puVar2[0x13];
    local_f8 = puVar2[0x14];
    local_f4 = puVar2[0x15];
    local_f0 = puVar2[0x16];
    local_e8 = *(undefined1 *)(puVar2 + 0x18);
    local_d4 = puVar2[0x1d];
    local_d0 = puVar2[0x1e];
    local_cc = puVar2[0x1f];
    local_c8 = puVar2[0x20];
    local_c0 = (float)puVar2[0x22];
    local_a9 = *(undefined1 *)((int)puVar2 + 0x9f);
    dVar3 = (double)*(float *)(*(int *)(iVar1 + 0x24) + 0x150);
    local_a8 = local_e0;
    local_a0 = local_d8;
    local_8c = local_bc;
    local_88 = local_b8;
    local_84 = local_b4;
    local_64 = local_e4;
    if ((double)FLOAT_8057796c != dVar3) {
      FUN_80313b9c(*(int *)(iVar1 + 0x20),auStack_178);
      local_c0 = (float)dVar3;
      local_bc = local_16c;
      local_b8 = local_15c;
      local_b4 = local_14c;
    }
    (**(code **)(**(int **)(iVar1 + 0x2c) + 0xc))(*(int **)(iVar1 + 0x2c),&local_148,iVar1);
  }
  FUN_80255a24();
  return;
}



// ===== 8031efa8 FUN_8031efa8 =====

undefined4 * FUN_8031efa8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 auStack_38 [12];
  
  if (*(char *)(param_1 + 0x8a) != '\0') {
    FUN_80313b9c(*(int *)(param_1 + 0x20),auStack_38);
    uVar2 = *(uint *)(param_1 + 0x28);
    FUN_80313968(param_1 + 0x8c,auStack_38,uVar2 & 1,uVar2 >> 1 & 1,*(char *)(param_1 + 0x88),
                 uVar2 >> 2 & 1);
    *(undefined1 *)(param_1 + 0x8a) = 0;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x90);
  *param_2 = *(undefined4 *)(param_1 + 0x8c);
  param_2[1] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x98);
  param_2[2] = *(undefined4 *)(param_1 + 0x94);
  param_2[3] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xa0);
  param_2[4] = *(undefined4 *)(param_1 + 0x9c);
  param_2[5] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xa8);
  param_2[6] = *(undefined4 *)(param_1 + 0xa4);
  param_2[7] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xb0);
  param_2[8] = *(undefined4 *)(param_1 + 0xac);
  param_2[9] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0xb8);
  param_2[10] = *(undefined4 *)(param_1 + 0xb4);
  param_2[0xb] = uVar1;
  return param_2;
}



// ===== 8031f084 FUN_8031f084 =====

void FUN_8031f084(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x54) = 0;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + (uint)*(ushort *)(param_1 + 0x42) + 4)) {
    if ((param_2 == 0) || (*(short *)(iVar1 + 0xe2) != 0)) {
      if (*(short *)(iVar1 + 0xe2) != 0) {
        *(short *)(iVar1 + 0xe2) = *(short *)(iVar1 + 0xe2) + -1;
      }
      if ((*(int *)(iVar1 + 0xc) == 1) && (*(int *)(iVar1 + 0xd8) == 1)) {
        *(undefined4 *)(iVar1 + 0xd8) = 0;
      }
    }
  }
  return;
}



// ===== 8031f0f0 FUN_8031f0f0 =====

void FUN_8031f0f0(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x38); iVar1 != 0;
      iVar1 = *(int *)(iVar1 + (uint)*(ushort *)(param_1 + 0x42) + 4)) {
    if ((*(int *)(iVar1 + 0xc) == 1) && (*(int *)(iVar1 + 0xd8) == 3)) {
      *(undefined4 *)(iVar1 + 0xd8) = 1;
    }
  }
  return;
}



// ===== 8031f130 FUN_8031f130 =====

void FUN_8031f130(int param_1)

{
  uint uVar1;
  undefined4 auStack_98 [12];
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float afStack_38 [13];
  
  FUN_80313b9c(*(int *)(param_1 + 0x20),afStack_38);
  if (*(char *)(param_1 + 0x8a) != '\0') {
    FUN_80313b9c(*(int *)(param_1 + 0x20),auStack_98);
    uVar1 = *(uint *)(param_1 + 0x28);
    FUN_80313968(param_1 + 0x8c,auStack_98,uVar1 & 1,uVar1 >> 1 & 1,*(char *)(param_1 + 0x88),
                 uVar1 >> 2 & 1);
    *(undefined1 *)(param_1 + 0x8a) = 0;
  }
  local_68 = *(float *)(param_1 + 0x8c);
  local_64 = *(undefined4 *)(param_1 + 0x90);
  local_60 = *(undefined4 *)(param_1 + 0x94);
  local_5c = *(undefined4 *)(param_1 + 0x98);
  local_58 = *(undefined4 *)(param_1 + 0x9c);
  local_54 = *(undefined4 *)(param_1 + 0xa0);
  local_50 = *(undefined4 *)(param_1 + 0xa4);
  local_4c = *(undefined4 *)(param_1 + 0xa8);
  local_48 = *(undefined4 *)(param_1 + 0xac);
  local_44 = *(undefined4 *)(param_1 + 0xb0);
  local_40 = *(undefined4 *)(param_1 + 0xb4);
  local_3c = *(undefined4 *)(param_1 + 0xb8);
  FUN_8023386c(afStack_38,afStack_38);
  FUN_802337a0(afStack_38,&local_68,(float *)&DAT_8056ff40);
  return;
}



// ===== 8031f228 FUN_8031f228 =====

void FUN_8031f228(void)

{
  return;
}



// ===== 8031f22c FUN_8031f22c =====

/* WARNING: Removing unreachable block (ram,0x8031f434) */
/* WARNING: Removing unreachable block (ram,0x8031f42c) */
/* WARNING: Removing unreachable block (ram,0x8031f428) */
/* WARNING: Removing unreachable block (ram,0x8031f424) */
/* WARNING: Removing unreachable block (ram,0x8031f41c) */
/* WARNING: Removing unreachable block (ram,0x8031f418) */

void FUN_8031f22c(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  undefined8 uVar9;
  float local_38;
  float fStack_34;
  float local_30;
  longlong local_28;
  
  uVar9 = FUN_80255a0c();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  bVar2 = *(byte *)(iVar4 + 0x6c);
  if (bVar2 == 2) {
    if (FLOAT_805779a8 <= *(float *)(iVar4 + 0x78)) {
      FUN_8023411c((float *)&DAT_8056ff40,(float *)((int)uVar9 + 0xac),&local_38);
      local_38 = local_38 - *(float *)(iVar4 + 0x7c);
      fStack_34 = fStack_34 - *(float *)(iVar4 + 0x80);
      local_30 = local_30 - *(float *)(iVar4 + 0x84);
      dVar8 = FUN_80234440(&local_38);
      if (dVar8 <= (double)*(float *)(iVar4 + 0x78)) {
        iVar1 = (int)((double)(float)((double)FLOAT_805779ac * dVar8) /
                     (double)*(float *)(iVar4 + 0x78));
        local_28 = (longlong)iVar1;
        uVar3 = (uint)*(byte *)(iVar4 + 0x71) * 0x100 +
                iVar1 * ((uint)*(byte *)(iVar4 + 0x6d) - (uint)*(byte *)(iVar4 + 0x71)) & 0xffff;
        uVar5 = (uint)*(byte *)(iVar4 + 0x72) * 0x100 +
                iVar1 * ((uint)*(byte *)(iVar4 + 0x6e) - (uint)*(byte *)(iVar4 + 0x72)) & 0xffff;
        uVar6 = (uint)*(byte *)(iVar4 + 0x73) * 0x100 +
                iVar1 * ((uint)*(byte *)(iVar4 + 0x6f) - (uint)*(byte *)(iVar4 + 0x73)) & 0xffff;
        uVar7 = (uint)*(byte *)(iVar4 + 0x74) * 0x100 +
                iVar1 * ((uint)*(byte *)(iVar4 + 0x70) - (uint)*(byte *)(iVar4 + 0x74)) & 0xffff;
        *param_3 = (byte)(*param_3 * uVar3 + 0x80 >> 0x10);
        param_3[1] = (byte)(param_3[1] * uVar5 + 0x80 >> 0x10);
        param_3[2] = (byte)(param_3[2] * uVar6 + 0x80 >> 0x10);
        param_3[3] = (byte)(param_3[3] * uVar7 + 0x80 >> 0x10);
        *param_4 = (byte)(*param_4 * uVar3 + 0x80 >> 0x10);
        param_4[1] = (byte)(param_4[1] * uVar5 + 0x80 >> 0x10);
        param_4[2] = (byte)(param_4[2] * uVar6 + 0x80 >> 0x10);
        param_4[3] = (byte)(param_4[3] * uVar7 + 0x80 >> 0x10);
      }
      else {
        *param_3 = (byte)((uint)*param_3 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
        param_3[1] = (byte)((uint)param_3[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
        param_3[2] = (byte)((uint)param_3[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
        param_3[3] = (byte)((uint)param_3[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
        *param_4 = (byte)((uint)*param_4 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
        param_4[1] = (byte)((uint)param_4[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
        param_4[2] = (byte)((uint)param_4[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
        param_4[3] = (byte)((uint)param_4[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
      }
    }
    else {
      *param_3 = (byte)((uint)*param_3 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
      param_3[1] = (byte)((uint)param_3[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
      param_3[2] = (byte)((uint)param_3[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
      param_3[3] = (byte)((uint)param_3[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
      *param_4 = (byte)((uint)*param_4 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
      param_4[1] = (byte)((uint)param_4[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
      param_4[2] = (byte)((uint)param_4[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
      param_4[3] = (byte)((uint)param_4[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
    }
  }
  else if ((bVar2 < 2) && (bVar2 != 0)) {
    *param_3 = (byte)((uint)*param_3 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
    param_3[1] = (byte)((uint)param_3[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
    param_3[2] = (byte)((uint)param_3[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
    param_3[3] = (byte)((uint)param_3[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
    *param_4 = (byte)((uint)*param_4 * (uint)*(byte *)(iVar4 + 0x6d) + 0x80 >> 8);
    param_4[1] = (byte)((uint)param_4[1] * (uint)*(byte *)(iVar4 + 0x6e) + 0x80 >> 8);
    param_4[2] = (byte)((uint)param_4[2] * (uint)*(byte *)(iVar4 + 0x6f) + 0x80 >> 8);
    param_4[3] = (byte)((uint)param_4[3] * (uint)*(byte *)(iVar4 + 0x70) + 0x80 >> 8);
  }
  FUN_80255a58();
  return;
}



// ===== 8031f650 FUN_8031f650 =====

undefined * FUN_8031f650(void)

{
  return &DAT_8056ff70;
}



// ===== 8031f65c FUN_8031f65c =====

void FUN_8031f65c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  pbVar6 = (byte *)((int)param_1 + *param_1);
  pbVar8 = pbVar6;
  for (iVar9 = 0; iVar9 < (int)(uint)*(ushort *)(pbVar6 + 4); iVar9 = iVar9 + 1) {
    pbVar7 = pbVar8 + 10;
    pbVar8 = pbVar7 + *(ushort *)(pbVar8 + 8);
    iVar2 = (uint)*(ushort *)(pbVar8 + 2) + (uint)*pbVar8 * 0x1000000 + (uint)pbVar8[1] * 0x10000;
    *(byte **)(pbVar6 + iVar2) = pbVar7;
    iVar3 = *(int *)(pbVar6 + *(int *)(pbVar6 + iVar2 + 4) + 8 + iVar2) +
            *(int *)(pbVar6 + iVar2 + 4) + 8 + iVar2;
    pbVar11 = pbVar6 + iVar3 + 8;
    iVar1 = (uint)*(ushort *)(pbVar6 + iVar3 + 4) * 8 + iVar3 + 4;
    pbVar7 = pbVar6 + (uint)*(ushort *)(pbVar6 + iVar3 + 4) * 4 + iVar3 + 4;
    pbVar5 = pbVar6 + iVar1 + 8;
    pbVar10 = pbVar6 + (uint)*(ushort *)(pbVar6 + iVar1 + 4) * 4 + iVar1 + 4;
    pbVar4 = pbVar6 + (uint)*(ushort *)(pbVar6 + iVar1 + 4) * 8 + iVar1 + 4 + 4;
    for (iVar3 = 0; pbVar7 = pbVar7 + 4,
        iVar3 < (int)(uint)*(ushort *)
                            (pbVar6 + *(int *)(pbVar6 + iVar2 + 4) + iVar2 + 8 +
                            *(int *)(pbVar6 + *(int *)(pbVar6 + iVar2 + 4) + iVar2 + 8) + 4);
        iVar3 = iVar3 + 1) {
      *(byte **)pbVar11 = pbVar4;
      pbVar11 = pbVar11 + 4;
      pbVar4 = pbVar4 + *(int *)pbVar7;
    }
    for (iVar3 = 0; pbVar10 = pbVar10 + 4,
        pbVar7 = pbVar6 + *(int *)(pbVar6 + iVar2 + 4) + iVar2 + 8,
        iVar3 < (int)(uint)*(ushort *)
                            ((int)(pbVar7 + *(int *)pbVar7 + 4) +
                            ((uint)*(ushort *)(pbVar7 + *(int *)pbVar7 + 4) * 4 + 2) * 2);
        iVar3 = iVar3 + 1) {
      *(byte **)pbVar5 = pbVar4;
      pbVar5 = pbVar5 + 4;
      pbVar4 = pbVar4 + *(int *)pbVar10;
    }
  }
  return;
}



// ===== 8031f7c0 FUN_8031f7c0 =====

void FUN_8031f7c0(void)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)piVar2 + *piVar2;
  uVar1 = *(ushort *)(iVar5 + 4);
  for (iVar6 = 0; iVar6 < (int)(uint)uVar1; iVar6 = iVar6 + 1) {
    puVar4 = (uint *)(iVar5 + 10);
    iVar5 = (int)puVar4 + (uint)*(ushort *)(iVar5 + 8);
    iVar3 = FUN_8025beb0((uint *)uVar7,puVar4);
    if (iVar3 == 0) break;
  }
  FUN_80255a54();
  return;
}



// ===== 8031f878 FUN_8031f878 =====

byte * FUN_8031f878(int *param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  
  pbVar2 = (byte *)((int)param_1 + *param_1);
  uVar1 = (uint)*(ushort *)(pbVar2 + 4);
  if (uVar1 <= param_2) {
    return (byte *)0x0;
  }
  uVar4 = 0;
  pbVar3 = pbVar2;
  while( true ) {
    if (uVar1 == 0) {
      return (byte *)0x0;
    }
    pbVar3 = pbVar3 + *(ushort *)(pbVar3 + 8) + 10;
    if (uVar4 == param_2) break;
    uVar4 = uVar4 + 1;
    uVar1 = uVar1 - 1;
  }
  return pbVar2 + (uint)*(ushort *)(pbVar3 + 2) +
                  (uint)*pbVar3 * 0x1000000 + (uint)pbVar3[1] * 0x10000;
}



// ===== 8031f90c FUN_8031f90c =====

void FUN_8031f90c(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  
  pbVar2 = (byte *)((int)param_1 + *param_1);
  pbVar4 = pbVar2;
  for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(pbVar2 + 4); iVar5 = iVar5 + 1) {
    pbVar3 = pbVar4 + 10;
    pbVar4 = pbVar3 + *(ushort *)(pbVar4 + 8);
    iVar1 = (uint)*(ushort *)(pbVar4 + 2) + (uint)*pbVar4 * 0x1000000 + (uint)pbVar4[1] * 0x10000;
    *(byte **)(pbVar2 + iVar1) = pbVar3;
    *(byte **)(pbVar2 + iVar1 + 0x18) = pbVar2 + iVar1 + 0x20;
    *(byte **)(pbVar2 + iVar1 + 0x1c) = pbVar2 + iVar1 + 0x20 + *(int *)(pbVar2 + iVar1 + 8);
  }
  return;
}



// ===== 8031f998 FUN_8031f998 =====

void FUN_8031f998(void)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)piVar2 + *piVar2;
  uVar1 = *(ushort *)(iVar5 + 4);
  for (iVar6 = 0; iVar6 < (int)(uint)uVar1; iVar6 = iVar6 + 1) {
    puVar4 = (uint *)(iVar5 + 10);
    iVar5 = (int)puVar4 + (uint)*(ushort *)(iVar5 + 8);
    iVar3 = FUN_8025beb0((uint *)uVar7,puVar4);
    if (iVar3 == 0) break;
  }
  FUN_80255a54();
  return;
}



// ===== 8031fa50 FUN_8031fa50 =====

int * FUN_8031fa50(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_2 + (uint)*(ushort *)(param_2 + 0xc);
  piVar2 = (int *)(iVar1 + 8);
  FUN_8000443c(iVar1 + 0xc,0,8);
  FUN_802de7f4(param_1,(int)piVar2);
  param_1[3] = param_1[3] + (uint)*(ushort *)((int)piVar2 + *piVar2 + 4);
  FUN_8031f65c(piVar2);
  return piVar2;
}



// ===== 8031facc FUN_8031facc =====

void FUN_8031facc(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_4 == 0) || (iVar1 = FUN_8031f7c0(), iVar1 == 0)) {
    for (iVar2 = FUN_802dea10(param_2,0); iVar2 != 0; iVar2 = FUN_802dea10(param_2,iVar2)) {
      iVar1 = FUN_8031f7c0();
      if (iVar1 != 0) goto LAB_8031fb5c;
    }
    iVar1 = 0;
  }
LAB_8031fb5c:
  *param_1 = iVar1;
  return;
}



// ===== 8031fb80 FUN_8031fb80 =====

int * FUN_8031fb80(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = param_2 + (uint)*(ushort *)(param_2 + 0xc);
  piVar2 = (int *)(iVar1 + 8);
  FUN_8000443c(iVar1 + 0xc,0,8);
  FUN_802de7f4((int *)(param_1 + 0x10),(int)piVar2);
  *(uint *)(param_1 + 0x1c) =
       *(int *)(param_1 + 0x1c) + (uint)*(ushort *)((int)piVar2 + *piVar2 + 4);
  FUN_8031f90c(piVar2);
  return piVar2;
}



// ===== 8031fbfc FUN_8031fbfc =====

void FUN_8031fbfc(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a00();
  iVar2 = (int)((ulonglong)uVar9 >> 0x20);
  iVar5 = (int)uVar9;
  puVar7 = (ushort *)
           (iVar5 + *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 0x10) + *(int *)(iVar5 + 0x14) + 0x20);
  if (*(int *)(iVar5 + 0x18) != 0) {
    puVar6 = puVar7 + (uint)*puVar7 * 2 + 2;
    puVar8 = puVar7;
    for (iVar5 = 0; iVar5 < (int)(uint)*puVar7; iVar5 = iVar5 + 1) {
      uVar1 = *puVar6;
      if (*(char *)(puVar6 + 1) == '\0') {
        iVar3 = 0;
      }
      else {
        for (iVar4 = FUN_802dea10(iVar2 + 0x10,0); iVar4 != 0;
            iVar4 = FUN_802dea10(iVar2 + 0x10,iVar4)) {
          iVar3 = FUN_8031f998();
          if (iVar3 != 0) goto LAB_8031fcc8;
        }
        iVar3 = 0;
      }
LAB_8031fcc8:
      *(int *)(puVar8 + 2) = iVar3;
      puVar6 = (ushort *)((int)(puVar6 + 1) + (uint)uVar1);
      puVar8 = puVar8 + 2;
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 8031fd1c FUN_8031fd1c =====

void FUN_8031fd1c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a00();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  puVar5 = (ushort *)
           (iVar4 + *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 0x10) + *(int *)(iVar4 + 0x14) + 0x20);
  if (*(int *)(iVar4 + 0x18) != 0) {
    puVar6 = puVar5;
    for (iVar4 = 0; iVar4 < (int)(uint)*puVar5; iVar4 = iVar4 + 1) {
      for (iVar2 = FUN_802dea10(iVar1,0); iVar2 != 0; iVar2 = FUN_802dea10(iVar1,iVar2)) {
        iVar3 = FUN_8031f7c0();
        if (iVar3 != 0) goto LAB_8031fdd4;
      }
      iVar3 = 0;
LAB_8031fdd4:
      *(int *)(puVar6 + 2) = iVar3;
      puVar6 = puVar6 + 2;
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 8031fe18 FUN_8031fe18 =====

void FUN_8031fe18(void)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  ushort *puVar10;
  byte *pbVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  byte *pbVar15;
  
  puVar4 = (undefined4 *)FUN_802559f8();
  uVar14 = 0;
  do {
    if ((uint)puVar4[3] <= uVar14) {
      FUN_80255a44();
      return;
    }
    cVar3 = '\0';
    piVar5 = (int *)FUN_802de9f0(puVar4,0);
    uVar12 = uVar14;
    for (; piVar5 != (int *)0x0; piVar5 = (int *)FUN_802de9f0(puVar4,(int)piVar5)) {
      uVar2 = (uint)*(ushort *)((int)piVar5 + *piVar5 + 4);
      if (uVar12 < uVar2) {
        pbVar15 = FUN_8031f878(piVar5,uVar12 & 0xffff);
        goto LAB_8031fe9c;
      }
      uVar12 = uVar12 - uVar2;
    }
    pbVar15 = (byte *)0x0;
LAB_8031fe9c:
    if (pbVar15 != (byte *)0x0) {
      iVar9 = 0;
      puVar10 = (ushort *)(pbVar15 + *(int *)(pbVar15 + 4) + 0x94);
      pbVar11 = pbVar15 + *(int *)(pbVar15 + 4) + 0x74;
      do {
        uVar13 = *puVar10;
        if (*(char *)(puVar10 + 1) == '\0') {
          iVar6 = 0;
        }
        else {
          for (iVar7 = FUN_802dea10((int)(puVar4 + 4),0); iVar7 != 0;
              iVar7 = FUN_802dea10((int)(puVar4 + 4),iVar7)) {
            iVar6 = FUN_8031f998();
            if (iVar6 != 0) goto LAB_8031ff1c;
          }
          iVar6 = 0;
        }
LAB_8031ff1c:
        *(int *)pbVar11 = iVar6;
        if ((*(char *)(puVar10 + 1) != '\0') && (*(int *)pbVar11 == 0)) {
          cVar3 = cVar3 + '\x01';
        }
        iVar9 = iVar9 + 1;
        puVar10 = (ushort *)((int)(puVar10 + 1) + (uint)uVar13);
        pbVar11 = pbVar11 + 4;
      } while (iVar9 < 3);
      for (uVar13 = 0; iVar9 = *(int *)(pbVar15 + 4) + 8,
          uVar13 < *(ushort *)(pbVar15 + *(int *)(pbVar15 + iVar9) + iVar9 + 4); uVar13 = uVar13 + 1
          ) {
        if ((byte)(**(char **)(pbVar15 + (uint)uVar13 * 4 + *(int *)(pbVar15 + iVar9) + iVar9 + 8) +
                  0x55U) < 2) {
          bVar1 = (*(char **)(pbVar15 + (uint)uVar13 * 4 + *(int *)(pbVar15 + iVar9) + iVar9 + 8))
                  [2];
          if (bVar1 == 4) {
            cVar8 = FUN_8031fbfc();
            cVar3 = cVar3 + cVar8;
          }
          else if (bVar1 < 4) {
            if (bVar1 == 2) {
LAB_8031ffcc:
              cVar8 = FUN_8031fd1c();
              cVar3 = cVar3 + cVar8;
            }
          }
          else if (bVar1 < 6) goto LAB_8031ffcc;
        }
      }
      if (cVar3 == '\0') {
        *(uint *)(pbVar15 + 8) = *(uint *)(pbVar15 + 8) | 0x40000000;
      }
      else {
        *(uint *)(pbVar15 + 8) = *(uint *)(pbVar15 + 8) & 0xbfffffff;
      }
    }
    uVar14 = uVar14 + 1;
  } while( true );
}



// ===== 8032005c FUN_8032005c =====

void FUN_8032005c(void)

{
  FUN_802de7dc((undefined4 *)&DAT_8056ff70,4);
  FUN_802de7dc((undefined4 *)&DAT_8056ff80,4);
  DAT_8056ff7c = 0;
  DAT_8056ff8c = 0;
  return;
}



// ===== 803200ac FUN_803200ac =====

uint FUN_803200ac(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar2 = 0;
  do {
    iVar2 = FUN_802de9f0(param_1,iVar2);
    if (iVar2 == 0) {
      return uVar3;
    }
    uVar1 = uVar3 & 0xffff;
    uVar3 = uVar3 + 1;
    *(int *)(param_2 + uVar1 * 4) = iVar2;
  } while ((int)(uVar3 & 0xffff) < param_3);
  return uVar3;
}



// ===== 80320130 FUN_80320130 =====

/* WARNING: Removing unreachable block (ram,0x8032021c) */
/* WARNING: Removing unreachable block (ram,0x80320214) */
/* WARNING: Removing unreachable block (ram,0x80320148) */
/* WARNING: Removing unreachable block (ram,0x80320140) */

void FUN_80320130(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar9 = (double)param_2[2];
  dVar8 = (double)(FLOAT_805779c0 - (float)(dVar9 * dVar9));
  if (dVar8 < (double)FLOAT_805779bc) {
    dVar8 = (double)FLOAT_805779bc;
  }
  dVar7 = (double)FLOAT_805779bc;
  if (dVar7 < dVar8) {
    dVar7 = FUN_802eff54(dVar8);
    dVar7 = (double)(float)(dVar8 * dVar7);
  }
  fVar6 = FLOAT_805779bc;
  if (dVar7 <= (double)FLOAT_805779cc) {
    fVar4 = FLOAT_805779bc;
    fVar5 = FLOAT_805779c0;
  }
  else {
    fVar4 = (float)((double)*param_2 / -dVar7);
    fVar5 = (float)((double)param_2[1] / dVar7);
  }
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = fVar5;
  param_1[1] = fVar1;
  param_1[2] = (float)(dVar9 * (double)fVar4);
  param_1[3] = fVar6;
  param_1[4] = fVar4;
  param_1[5] = fVar2;
  param_1[6] = (float)(-(double)fVar5 * dVar9);
  param_1[7] = fVar6;
  param_1[8] = fVar6;
  param_1[9] = fVar3;
  param_1[10] = (float)dVar7;
  param_1[0xb] = fVar6;
  return;
}



// ===== 8032023c FUN_8032023c =====

void FUN_8032023c(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_20 = *param_1;
  local_1c = param_1[4];
  local_18 = param_1[8];
  iVar2 = FUN_80320984(&local_20,&local_20);
  if (iVar2 == 0) {
    local_20 = FLOAT_805779c0;
  }
  local_2c = param_1[1];
  local_28 = param_1[5];
  local_24 = param_1[9];
  iVar2 = FUN_80320984(&local_2c,&local_2c);
  if (iVar2 == 0) {
    local_28 = FLOAT_805779c0;
  }
  FUN_80234484(&local_20,&local_2c,&local_38);
  FUN_80234484(&local_38,&local_20,&local_2c);
  fVar1 = FLOAT_805779bc;
  *param_2 = local_20;
  param_2[4] = local_1c;
  param_2[8] = local_18;
  param_2[1] = local_2c;
  param_2[5] = local_28;
  param_2[9] = local_24;
  param_2[2] = local_38;
  param_2[6] = local_34;
  param_2[10] = local_30;
  param_2[3] = fVar1;
  param_2[7] = fVar1;
  param_2[0xb] = fVar1;
  return;
}



// ===== 80320350 FUN_80320350 =====

/* WARNING: Removing unreachable block (ram,0x8032049c) */
/* WARNING: Removing unreachable block (ram,0x80320494) */
/* WARNING: Removing unreachable block (ram,0x8032048c) */
/* WARNING: Removing unreachable block (ram,0x80320370) */
/* WARNING: Removing unreachable block (ram,0x80320368) */
/* WARNING: Removing unreachable block (ram,0x80320360) */

void FUN_80320350(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar3 = FUN_80320f2c((int)param_1,0);
  if (((dVar3 < (double)FLOAT_805779d0) ||
      (dVar4 = FUN_80320f2c((int)param_1,1), dVar4 < (double)FLOAT_805779d0)) ||
     (dVar5 = FUN_80320f2c((int)param_1,2), dVar5 < (double)FLOAT_805779d0)) {
    fVar1 = FLOAT_805779bc;
    *param_2 = FLOAT_805779bc;
    param_2[1] = fVar1;
    param_2[2] = fVar1;
  }
  else {
    dVar6 = (double)(float)(-(double)param_1[8] / dVar3);
    if ((double)FLOAT_805779c0 < (double)(float)(-(double)param_1[8] / dVar3)) {
      dVar6 = (double)FLOAT_805779c0;
    }
    if (dVar6 < (double)FLOAT_805779c8) {
      dVar6 = (double)FLOAT_805779c8;
    }
    dVar3 = thunk_FUN_8025f044(dVar6);
    fVar1 = FLOAT_805779b8 * (float)dVar3;
    param_2[1] = (float)dVar3;
    dVar3 = FUN_802effe0((double)fVar1);
    if (dVar3 < (double)FLOAT_805779d0) {
      dVar3 = thunk_FUN_8025f2dc((double)param_1[1],(double)param_1[5]);
      param_2[2] = FLOAT_805779bc;
      *param_2 = (float)dVar3;
    }
    else {
      dVar3 = thunk_FUN_8025f2dc((double)(float)((double)param_1[9] / dVar4),
                                 (double)(float)((double)param_1[10] / dVar5));
      fVar1 = *param_1;
      fVar2 = param_1[4];
      *param_2 = (float)dVar3;
      dVar3 = thunk_FUN_8025f2dc((double)fVar2,(double)fVar1);
      param_2[2] = (float)dVar3;
    }
  }
  return;
}



// ===== 803204bc FUN_803204bc =====

void FUN_803204bc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *param_2 = *(undefined4 *)(param_1 + 0xc);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  return;
}



// ===== 803204d8 FUN_803204d8 =====

/* WARNING: Removing unreachable block (ram,0x80320964) */
/* WARNING: Removing unreachable block (ram,0x8032092c) */
/* WARNING: Removing unreachable block (ram,0x80320924) */
/* WARNING: Removing unreachable block (ram,0x80320920) */
/* WARNING: Removing unreachable block (ram,0x80320918) */
/* WARNING: Removing unreachable block (ram,0x80320914) */
/* WARNING: Removing unreachable block (ram,0x8032090c) */
/* WARNING: Removing unreachable block (ram,0x803208f0) */
/* WARNING: Removing unreachable block (ram,0x803208ec) */
/* WARNING: Removing unreachable block (ram,0x803208e8) */
/* WARNING: Removing unreachable block (ram,0x803208e4) */
/* WARNING: Removing unreachable block (ram,0x803208e0) */
/* WARNING: Removing unreachable block (ram,0x803208d8) */
/* WARNING: Removing unreachable block (ram,0x803208d0) */
/* WARNING: Removing unreachable block (ram,0x803208cc) */
/* WARNING: Removing unreachable block (ram,0x803208c4) */
/* WARNING: Removing unreachable block (ram,0x803208b8) */
/* WARNING: Removing unreachable block (ram,0x80320874) */
/* WARNING: Removing unreachable block (ram,0x80320810) */
/* WARNING: Removing unreachable block (ram,0x8032080c) */
/* WARNING: Removing unreachable block (ram,0x80320804) */
/* WARNING: Removing unreachable block (ram,0x80320800) */
/* WARNING: Removing unreachable block (ram,0x803207f8) */
/* WARNING: Removing unreachable block (ram,0x803207f4) */
/* WARNING: Removing unreachable block (ram,0x803207ec) */
/* WARNING: Removing unreachable block (ram,0x803207d4) */
/* WARNING: Removing unreachable block (ram,0x803207cc) */
/* WARNING: Removing unreachable block (ram,0x803207c8) */
/* WARNING: Removing unreachable block (ram,0x803207c0) */
/* WARNING: Removing unreachable block (ram,0x80320748) */
/* WARNING: Removing unreachable block (ram,0x80320740) */
/* WARNING: Removing unreachable block (ram,0x8032073c) */
/* WARNING: Removing unreachable block (ram,0x80320738) */
/* WARNING: Removing unreachable block (ram,0x803206e8) */
/* WARNING: Removing unreachable block (ram,0x803206e4) */
/* WARNING: Removing unreachable block (ram,0x803206dc) */
/* WARNING: Removing unreachable block (ram,0x803206d4) */
/* WARNING: Removing unreachable block (ram,0x803206d0) */
/* WARNING: Removing unreachable block (ram,0x803206c8) */
/* WARNING: Removing unreachable block (ram,0x803206c4) */
/* WARNING: Removing unreachable block (ram,0x803206a8) */
/* WARNING: Removing unreachable block (ram,0x803206a4) */
/* WARNING: Removing unreachable block (ram,0x803206a0) */
/* WARNING: Removing unreachable block (ram,0x8032069c) */
/* WARNING: Removing unreachable block (ram,0x80320694) */
/* WARNING: Removing unreachable block (ram,0x80320690) */
/* WARNING: Removing unreachable block (ram,0x80320688) */
/* WARNING: Removing unreachable block (ram,0x80320680) */
/* WARNING: Removing unreachable block (ram,0x80320664) */
/* WARNING: Removing unreachable block (ram,0x80320660) */
/* WARNING: Removing unreachable block (ram,0x8032065c) */
/* WARNING: Removing unreachable block (ram,0x80320658) */
/* WARNING: Removing unreachable block (ram,0x80320654) */
/* WARNING: Removing unreachable block (ram,0x8032064c) */
/* WARNING: Removing unreachable block (ram,0x80320644) */
/* WARNING: Removing unreachable block (ram,0x80320640) */
/* WARNING: Removing unreachable block (ram,0x80320638) */
/* WARNING: Removing unreachable block (ram,0x8032062c) */
/* WARNING: Removing unreachable block (ram,0x80320614) */
/* WARNING: Removing unreachable block (ram,0x8032060c) */
/* WARNING: Removing unreachable block (ram,0x80320604) */
/* WARNING: Removing unreachable block (ram,0x803205d0) */
/* WARNING: Removing unreachable block (ram,0x803205cc) */
/* WARNING: Removing unreachable block (ram,0x803205c4) */
/* WARNING: Removing unreachable block (ram,0x803205c0) */
/* WARNING: Removing unreachable block (ram,0x803205b8) */
/* WARNING: Removing unreachable block (ram,0x803205b4) */
/* WARNING: Removing unreachable block (ram,0x803205ac) */
/* WARNING: Removing unreachable block (ram,0x80320590) */
/* WARNING: Removing unreachable block (ram,0x8032058c) */
/* WARNING: Removing unreachable block (ram,0x80320584) */
/* WARNING: Removing unreachable block (ram,0x80320578) */
/* WARNING: Removing unreachable block (ram,0x80320570) */
/* WARNING: Removing unreachable block (ram,0x8032056c) */
/* WARNING: Removing unreachable block (ram,0x80320568) */
/* WARNING: Removing unreachable block (ram,0x8032055c) */
/* WARNING: Removing unreachable block (ram,0x80320550) */
/* WARNING: Removing unreachable block (ram,0x80320538) */
/* WARNING: Removing unreachable block (ram,0x80320504) */
/* WARNING: Removing unreachable block (ram,0x803204e8) */

void FUN_803204d8(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  fVar1 = FLOAT_805779bc;
  local_34 = *param_1;
  local_30 = param_1[4];
  local_2c = param_1[8];
  dVar4 = (double)FLOAT_805779cc;
  dVar3 = (double)local_2c * (double)local_2c + (double)local_34 * (double)local_34 +
          (double)local_30 * (double)local_30;
  if (dVar3 <= dVar4) {
    local_40 = param_1[1];
    *param_2 = FLOAT_805779bc;
    local_3c = param_1[5];
    local_38 = param_1[9];
    dVar3 = (double)local_38 * (double)local_38 + (double)local_40 * (double)local_40 +
            (double)local_3c * (double)local_3c;
    if (dVar3 <= dVar4) {
      param_2[1] = fVar1;
      local_4c = param_1[2];
      local_48 = param_1[6];
      local_44 = param_1[10];
      dVar3 = FUN_80234440(&local_4c);
      param_2[2] = (float)dVar3;
    }
    else {
      dVar4 = FUN_802eff54(dVar3);
      dVar3 = (double)(float)(1.0 / dVar4);
      local_4c = param_1[2];
      local_48 = param_1[6];
      fVar1 = param_1[10];
      param_2[1] = (float)-(dVar4 * dVar3 * dVar3 - (dVar3 + dVar3));
      dVar5 = (double)local_38;
      local_40 = (float)((double)local_40 * dVar4);
      local_3c = (float)((double)local_3c * dVar4);
      local_38 = (float)(dVar5 * dVar4);
      local_20 = local_40 * local_4c + local_3c * local_48 + local_38 * fVar1;
      dVar3 = (double)local_20;
      local_58 = (float)((double)local_40 * dVar3);
      local_54 = (float)((double)local_3c * dVar3);
      dVar3 = dVar5 * dVar4 * dVar3;
      local_50 = (float)dVar3;
      local_4c = local_4c - local_58;
      local_48 = local_48 - local_54;
      local_44 = (float)((double)fVar1 - dVar3);
      dVar3 = FUN_80234440(&local_4c);
      param_2[2] = (float)dVar3;
    }
  }
  else {
    dVar3 = FUN_802eff54(dVar3);
    dVar5 = (double)(float)(1.0 / dVar3);
    local_3c = param_1[5];
    fVar1 = param_1[9];
    local_40 = param_1[1];
    dVar4 = (double)FLOAT_805779cc;
    local_34 = (float)((double)local_34 * dVar3);
    local_30 = (float)((double)local_30 * dVar3);
    dVar6 = (double)local_2c * dVar3;
    local_2c = (float)dVar6;
    *param_2 = (float)-(dVar3 * dVar5 * dVar5 - (dVar5 + dVar5));
    fVar2 = FLOAT_805779bc;
    local_28 = local_34 * local_40 + local_30 * local_3c + local_2c * fVar1;
    dVar3 = (double)local_28;
    local_58 = (float)((double)local_34 * dVar3);
    local_54 = (float)((double)local_30 * dVar3);
    local_50 = (float)(dVar6 * dVar3);
    local_40 = local_40 - local_58;
    local_3c = local_3c - local_54;
    local_38 = (float)((double)fVar1 - dVar6 * dVar3);
    dVar3 = (double)local_38 * (double)local_38 + (double)local_40 * (double)local_40 +
            (double)local_3c * (double)local_3c;
    if (dVar3 <= dVar4) {
      dVar5 = (double)FLOAT_805779bc;
      local_48 = param_1[6];
      param_2[1] = FLOAT_805779bc;
      local_24 = local_34 * param_1[2] + local_30 * local_48 + local_2c * param_1[10];
      dVar3 = (double)local_24;
      local_58 = (float)((double)local_34 * dVar3);
      local_54 = (float)((double)local_30 * dVar3);
      local_50 = (float)(dVar6 * dVar3);
      local_4c = param_1[2] - local_58;
      local_48 = local_48 - local_54;
      local_44 = (float)((double)param_1[10] - dVar6 * dVar3);
      dVar3 = (double)local_44 * (double)local_44 + (double)local_4c * (double)local_4c +
              (double)local_48 * (double)local_48;
      if (dVar3 <= dVar4) {
        param_2[2] = fVar2;
      }
      else {
        if (dVar5 < dVar3) {
          dVar4 = FUN_802eff54(dVar3);
          dVar5 = (double)(float)(dVar3 * dVar4);
        }
        param_2[2] = (float)dVar5;
      }
    }
    else {
      dVar4 = FUN_802eff54(dVar3);
      dVar5 = (double)(float)(1.0 / dVar4);
      local_4c = param_1[2];
      local_48 = param_1[6];
      fVar1 = param_1[10];
      local_28 = (float)((double)local_28 * dVar4);
      dVar3 = (double)FLOAT_805779cc;
      param_2[1] = (float)-(dVar4 * dVar5 * dVar5 - (dVar5 + dVar5));
      dVar6 = (double)local_38;
      local_40 = (float)((double)local_40 * dVar4);
      local_3c = (float)((double)local_3c * dVar4);
      local_38 = (float)(dVar6 * dVar4);
      local_20 = local_40 * local_4c + local_3c * local_48 + local_38 * fVar1;
      dVar5 = (double)local_20;
      local_4c = local_4c - (float)((double)local_40 * dVar5);
      local_48 = local_48 - (float)((double)local_3c * dVar5);
      dVar4 = (double)fVar1 - dVar6 * dVar4 * dVar5;
      local_24 = local_34 * local_4c + local_30 * local_48 + local_2c * (float)dVar4;
      dVar5 = (double)local_24;
      local_58 = (float)((double)local_34 * dVar5);
      local_54 = (float)((double)local_30 * dVar5);
      local_50 = (float)((double)local_2c * dVar5);
      local_4c = local_4c - local_58;
      local_48 = local_48 - local_54;
      local_44 = (float)(dVar4 - (double)local_2c * dVar5);
      dVar4 = (double)local_44 * (double)local_44 + (double)local_4c * (double)local_4c +
              (double)local_48 * (double)local_48;
      if (dVar4 <= dVar3) {
        param_2[2] = FLOAT_805779bc;
      }
      else {
        dVar3 = (double)FLOAT_805779bc;
        if (dVar3 < dVar4) {
          dVar3 = FUN_802eff54(dVar4);
          dVar3 = (double)(float)(dVar4 * dVar3);
        }
        param_2[2] = (float)dVar3;
        FUN_80234484(&local_40,&local_4c,&local_58);
        if (local_34 * local_58 + local_30 * local_54 + local_2c * local_50 < FLOAT_805779bc) {
          dVar4 = (double)param_2[1] * DOUBLE_805779d8;
          dVar3 = (double)param_2[2] * DOUBLE_805779d8;
          *param_2 = (float)((double)*param_2 * DOUBLE_805779d8);
          param_2[1] = (float)dVar4;
          param_2[2] = (float)dVar3;
        }
      }
    }
  }
  return;
}



// ===== 80320984 FUN_80320984 =====

/* WARNING: Removing unreachable block (ram,0x803209cc) */
/* WARNING: Removing unreachable block (ram,0x803209c8) */
/* WARNING: Removing unreachable block (ram,0x803209dc) */
/* WARNING: Removing unreachable block (ram,0x803209d8) */
/* WARNING: Removing unreachable block (ram,0x80320990) */
/* WARNING: Removing unreachable block (ram,0x80320984) */

undefined4 FUN_80320984(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_2;
  fVar3 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  if (fVar4 == FLOAT_805779e0 - FLOAT_805779e0) {
    *param_1 = fVar1;
    param_1[1] = fVar3;
    param_1[2] = fVar2;
    return 0;
  }
  fVar5 = 1.0 / SQRT(fVar4);
  fVar4 = -(fVar5 * fVar5 * fVar4 - FLOAT_805779e4) * fVar5 * FLOAT_805779e0;
  *param_1 = fVar1 * fVar4;
  param_1[1] = fVar3 * fVar4;
  param_1[2] = fVar2 * fVar4;
  return 1;
}



// ===== 803209e8 FUN_803209e8 =====

/* WARNING: Removing unreachable block (ram,0x80320a50) */
/* WARNING: Removing unreachable block (ram,0x80320a3c) */
/* WARNING: Removing unreachable block (ram,0x80320a34) */
/* WARNING: Removing unreachable block (ram,0x80320a2c) */
/* WARNING: Removing unreachable block (ram,0x80320a18) */
/* WARNING: Removing unreachable block (ram,0x80320a00) */

void FUN_803209e8(double param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar6 = (double)FLOAT_805779b8;
  dVar8 = (double)FLOAT_805779e8;
  dVar7 = ABS((double)(float)(param_1 * dVar6));
  *(short *)param_2 = (short)(dVar7 * 1.0);
  if (dVar8 < dVar7) {
    do {
      dVar7 = (double)(float)(dVar7 - dVar8);
    } while (dVar8 <= dVar7);
    *(short *)param_2 = (short)(dVar7 * 1.0);
  }
  iVar5 = (*(ushort *)param_2 & 0xff) * 0x10;
  fVar2 = *(float *)(&DAT_80348b7c + iVar5);
  fVar1 = (float)(dVar7 - (double)((longlong)(double)*(short *)param_2 * 0x3ff0000000000000));
  fVar3 = *(float *)(&DAT_80348b84 + iVar5);
  fVar4 = *(float *)(&DAT_80348b80 + iVar5) * fVar1 + *(float *)(&DAT_80348b78 + iVar5);
  if ((double)(float)(param_1 * dVar6) < (double)(float)(dVar8 - dVar8)) {
    fVar4 = -fVar4;
  }
  *param_2 = fVar4;
  param_2[1] = fVar3 * fVar1 + fVar2;
  return;
}



// ===== 80320a58 FUN_80320a58 =====

/* WARNING: Removing unreachable block (ram,0x80320ac4) */
/* WARNING: Removing unreachable block (ram,0x80320ab8) */
/* WARNING: Removing unreachable block (ram,0x80320aac) */
/* WARNING: Removing unreachable block (ram,0x80320aa4) */
/* WARNING: Removing unreachable block (ram,0x80320a9c) */
/* WARNING: Removing unreachable block (ram,0x80320a88) */
/* WARNING: Removing unreachable block (ram,0x80320a70) */

void FUN_80320a58(double param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar4 = (double)FLOAT_805779b8;
  dVar6 = (double)FLOAT_805779e8;
  dVar5 = ABS((double)(float)(param_1 * dVar4));
  *(short *)param_2 = (short)(dVar5 * 1.0);
  if (dVar6 < dVar5) {
    do {
      dVar5 = (double)(float)(dVar5 - dVar6);
    } while (dVar6 <= dVar5);
    *(short *)param_2 = (short)(dVar5 * 1.0);
  }
  iVar3 = (*(ushort *)param_2 & 0xff) * 0x10;
  fVar1 = (float)(dVar5 - (double)((longlong)(double)*(short *)param_2 * 0x3ff0000000000000));
  fVar2 = *(float *)(&DAT_80348b80 + iVar3) * fVar1 + *(float *)(&DAT_80348b78 + iVar3);
  *param_3 = *(float *)(&DAT_80348b84 + iVar3) * fVar1 + *(float *)(&DAT_80348b7c + iVar3);
  if ((double)(float)(param_1 * dVar4) < (double)(float)(dVar6 - dVar6)) {
    fVar2 = -fVar2;
  }
  *param_2 = fVar2;
  return;
}



// ===== 80320acc FUN_80320acc =====

/* WARNING: Removing unreachable block (ram,0x80320c04) */
/* WARNING: Removing unreachable block (ram,0x80320c00) */
/* WARNING: Removing unreachable block (ram,0x80320bbc) */
/* WARNING: Removing unreachable block (ram,0x80320bb8) */
/* WARNING: Removing unreachable block (ram,0x80320ba4) */
/* WARNING: Removing unreachable block (ram,0x80320b8c) */
/* WARNING: Removing unreachable block (ram,0x80320b88) */
/* WARNING: Removing unreachable block (ram,0x80320b78) */
/* WARNING: Removing unreachable block (ram,0x80320b70) */
/* WARNING: Removing unreachable block (ram,0x80320b60) */
/* WARNING: Removing unreachable block (ram,0x80320b40) */
/* WARNING: Removing unreachable block (ram,0x80320b38) */
/* WARNING: Removing unreachable block (ram,0x80320ae8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_80320acc(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar9 = (double)_DAT_805779b0;
  dVar5 = (double)FLOAT_805779b8;
  dVar10 = ABS((double)*param_1 * dVar5);
  dVar11 = ABS((double)param_1[1] * dVar5);
  if (dVar9 < dVar10) {
    do {
      dVar10 = dVar10 + -dVar9;
    } while (dVar9 <= dVar10);
  }
  if (dVar9 < dVar11) {
    dVar10 = dVar11;
    do {
      dVar10 = dVar10 + -dVar9;
    } while (dVar9 <= dVar10);
    dVar10 = dVar11;
  }
  dVar7 = ABS((double)(float)((double)param_1[2] * dVar5));
  if (dVar9 < dVar7) {
    do {
      dVar7 = (double)(float)(dVar7 - dVar9);
    } while (dVar9 <= dVar7);
  }
  iVar3 = ((ushort)(short)(dVar10 * 1.0) & 0xff) * 0x10;
  dVar10 = dVar10 - (double)((longlong)(double)(short)(dVar10 * 1.0) * 0x3ff0000000000000);
  dVar12 = dVar11 - (double)((longlong)(double)(short)(dVar11 * 1.0) * 0x3ff0000000000000);
  iVar4 = ((ushort)(short)(dVar11 * 1.0) & 0xff) * 0x10;
  dVar11 = (double)*(float *)(&DAT_80348b80 + iVar3) * dVar10 +
           (double)*(float *)(&DAT_80348b78 + iVar3);
  dVar10 = (double)*(float *)(&DAT_80348b84 + iVar3) * dVar10 +
           (double)*(float *)(&DAT_80348b7c + iVar3);
  fVar1 = *(float *)(&DAT_80348b7c + iVar4);
  fVar2 = *(float *)(&DAT_80348b84 + iVar4);
  if ((double)*param_1 * dVar5 < dVar9 - dVar9) {
    dVar11 = -dVar11;
  }
  dVar6 = (double)*(float *)(&DAT_80348b80 + iVar4) * dVar12 +
          (double)*(float *)(&DAT_80348b78 + iVar4);
  iVar3 = ((ushort)(short)(dVar7 * 1.0) & 0xff) * 0x10;
  dVar7 = (double)(float)(dVar7 - (double)((longlong)(double)(short)(dVar7 * 1.0) *
                                          0x3ff0000000000000));
  if ((double)param_1[1] * dVar5 < dVar9 - dVar9) {
    dVar6 = -dVar6;
  }
  dVar8 = (double)*(float *)(&DAT_80348b80 + iVar3) * dVar7 +
          (double)*(float *)(&DAT_80348b78 + iVar3);
  dVar7 = (double)*(float *)(&DAT_80348b84 + iVar3) * dVar7 +
          (double)*(float *)(&DAT_80348b7c + iVar3);
  if ((double)(float)((double)param_1[2] * dVar5) < dVar9 - dVar9) {
    dVar8 = -dVar8;
  }
  *param_2 = (float)(dVar7 * dVar6 * dVar11 + -(dVar8 * dVar10));
  param_2[1] = (float)(dVar7 * dVar6 * dVar11 + dVar7 * dVar10);
  param_2[2] = (float)(((double)fVar2 * dVar12 + (double)fVar1) * dVar11);
  return param_2;
}



// ===== 80320c10 FUN_80320c10 =====

/* WARNING: Removing unreachable block (ram,0x80320d70) */
/* WARNING: Removing unreachable block (ram,0x80320d68) */
/* WARNING: Removing unreachable block (ram,0x80320d5c) */
/* WARNING: Removing unreachable block (ram,0x80320d54) */
/* WARNING: Removing unreachable block (ram,0x80320d4c) */
/* WARNING: Removing unreachable block (ram,0x80320d38) */
/* WARNING: Removing unreachable block (ram,0x80320d30) */
/* WARNING: Removing unreachable block (ram,0x80320cf4) */
/* WARNING: Removing unreachable block (ram,0x80320cf0) */
/* WARNING: Removing unreachable block (ram,0x80320cdc) */
/* WARNING: Removing unreachable block (ram,0x80320cc4) */
/* WARNING: Removing unreachable block (ram,0x80320cc0) */
/* WARNING: Removing unreachable block (ram,0x80320cb0) */
/* WARNING: Removing unreachable block (ram,0x80320ca8) */
/* WARNING: Removing unreachable block (ram,0x80320c98) */
/* WARNING: Removing unreachable block (ram,0x80320c78) */
/* WARNING: Removing unreachable block (ram,0x80320c70) */
/* WARNING: Removing unreachable block (ram,0x80320c20) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80320c10(double param_1,double param_2,double param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar3 = (double)_DAT_805779b0;
  dVar5 = (double)FLOAT_805779b8;
  dVar8 = ABS(param_1 * dVar5);
  dVar9 = ABS(param_2 * dVar5);
  if (dVar3 < dVar8) {
    do {
      dVar8 = dVar8 + -dVar3;
    } while (dVar3 <= dVar8);
  }
  if (dVar3 < dVar9) {
    dVar8 = dVar9;
    do {
      dVar8 = dVar8 + -dVar3;
    } while (dVar3 <= dVar8);
    dVar8 = dVar9;
  }
  dVar6 = ABS((double)(float)(param_3 * dVar5));
  if (dVar3 < dVar6) {
    do {
      dVar6 = (double)(float)(dVar6 - dVar3);
    } while (dVar3 <= dVar6);
  }
  iVar1 = ((ushort)(short)(dVar8 * 1.0) & 0xff) * 0x10;
  dVar8 = dVar8 - (double)((longlong)(double)(short)(dVar8 * 1.0) * 0x3ff0000000000000);
  dVar10 = dVar9 - (double)((longlong)(double)(short)(dVar9 * 1.0) * 0x3ff0000000000000);
  iVar2 = ((ushort)(short)(dVar9 * 1.0) & 0xff) * 0x10;
  dVar9 = (double)*(float *)(&DAT_80348b80 + iVar1) * dVar8 +
          (double)*(float *)(&DAT_80348b78 + iVar1);
  dVar8 = (double)*(float *)(&DAT_80348b84 + iVar1) * dVar8 +
          (double)*(float *)(&DAT_80348b7c + iVar1);
  if (param_1 * dVar5 < dVar3 - dVar3) {
    dVar9 = -dVar9;
  }
  dVar4 = (double)*(float *)(&DAT_80348b80 + iVar2) * dVar10 +
          (double)*(float *)(&DAT_80348b78 + iVar2);
  dVar10 = (double)*(float *)(&DAT_80348b84 + iVar2) * dVar10 +
           (double)*(float *)(&DAT_80348b7c + iVar2);
  iVar1 = ((ushort)(short)(dVar6 * 1.0) & 0xff) * 0x10;
  dVar6 = (double)(float)(dVar6 - (double)((longlong)(double)(short)(dVar6 * 1.0) *
                                          0x3ff0000000000000));
  if (param_2 * dVar5 < dVar3 - dVar3) {
    dVar4 = -dVar4;
  }
  dVar7 = (double)*(float *)(&DAT_80348b80 + iVar1) * dVar6 +
          (double)*(float *)(&DAT_80348b78 + iVar1);
  dVar6 = (double)*(float *)(&DAT_80348b84 + iVar1) * dVar6 +
          (double)*(float *)(&DAT_80348b7c + iVar1);
  if ((double)(float)(param_3 * dVar5) < dVar3 - dVar3) {
    dVar7 = -dVar7;
  }
  dVar3 = dVar9 - dVar9;
  param_4[0xb] = (float)dVar3;
  *param_4 = (float)(dVar6 * dVar10);
  param_4[1] = (float)(dVar9 * dVar6 * dVar4 + -dVar8 * dVar7);
  param_4[2] = (float)(dVar8 * dVar6 * dVar4 + dVar9 * dVar7);
  param_4[3] = (float)dVar3;
  param_4[4] = (float)(dVar7 * dVar10);
  param_4[5] = (float)(dVar9 * dVar7 * dVar4 + -(-dVar8 * dVar6));
  param_4[6] = (float)(dVar8 * dVar7 * dVar4 + -(dVar9 * dVar6));
  param_4[7] = (float)dVar3;
  param_4[8] = (float)dVar3;
  param_4[9] = (float)(dVar9 * dVar10);
  param_4[10] = (float)(dVar8 * dVar10);
  return;
}



// ===== 80320d7c FUN_80320d7c =====

/* WARNING: Removing unreachable block (ram,0x80320df4) */
/* WARNING: Removing unreachable block (ram,0x80320df0) */
/* WARNING: Removing unreachable block (ram,0x80320dec) */
/* WARNING: Removing unreachable block (ram,0x80320de8) */
/* WARNING: Removing unreachable block (ram,0x80320de4) */
/* WARNING: Removing unreachable block (ram,0x80320dd8) */
/* WARNING: Removing unreachable block (ram,0x80320dbc) */
/* WARNING: Removing unreachable block (ram,0x80320db8) */
/* WARNING: Removing unreachable block (ram,0x80320da8) */
/* WARNING: Removing unreachable block (ram,0x80320da4) */
/* WARNING: Removing unreachable block (ram,0x80320d90) */
/* WARNING: Removing unreachable block (ram,0x80320d8c) */
/* WARNING: Removing unreachable block (ram,0x80320d88) */
/* WARNING: Removing unreachable block (ram,0x80320d7c) */

void FUN_80320d7c(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar1 = *param_3;
  fVar7 = param_3[1];
  fVar8 = param_2[1];
  fVar2 = param_2[2];
  fVar9 = param_2[3];
  fVar14 = fVar1;
  if (fVar1 == fVar1 - fVar1) {
    fVar14 = FLOAT_805779c4;
  }
  fVar3 = param_2[4];
  fVar10 = param_2[5];
  fVar4 = param_2[6];
  fVar11 = param_2[7];
  if (fVar7 == fVar7 - fVar7) {
    fVar7 = FLOAT_805779c4;
  }
  fVar5 = param_2[8];
  fVar12 = param_2[9];
  fVar6 = param_2[10];
  fVar13 = param_2[0xb];
  fVar15 = param_3[2];
  if (param_3[2] == fVar1 - fVar1) {
    fVar15 = FLOAT_805779c4;
  }
  *param_1 = *param_2 * fVar14;
  param_1[1] = fVar8 * fVar7;
  param_1[4] = fVar3 * fVar14;
  param_1[5] = fVar10 * fVar7;
  param_1[2] = fVar2 * fVar15;
  param_1[3] = fVar9 * 1.0;
  param_1[8] = fVar5 * fVar14;
  param_1[9] = fVar12 * fVar7;
  param_1[6] = fVar4 * fVar15;
  param_1[7] = fVar11 * 1.0;
  param_1[10] = fVar6 * fVar15;
  param_1[0xb] = fVar13 * 1.0;
  return;
}



// ===== 80320dfc FUN_80320dfc =====

/* WARNING: Removing unreachable block (ram,0x80320e7c) */
/* WARNING: Removing unreachable block (ram,0x80320e78) */
/* WARNING: Removing unreachable block (ram,0x80320e74) */
/* WARNING: Removing unreachable block (ram,0x80320e70) */
/* WARNING: Removing unreachable block (ram,0x80320e6c) */
/* WARNING: Removing unreachable block (ram,0x80320e60) */
/* WARNING: Removing unreachable block (ram,0x80320e44) */
/* WARNING: Removing unreachable block (ram,0x80320e40) */
/* WARNING: Removing unreachable block (ram,0x80320e30) */
/* WARNING: Removing unreachable block (ram,0x80320e2c) */
/* WARNING: Removing unreachable block (ram,0x80320e18) */
/* WARNING: Removing unreachable block (ram,0x80320e14) */

void FUN_80320dfc(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar13 = DAT_805779f0 - DAT_805779f0;
  fVar6 = param_3[1];
  fVar1 = param_3[2];
  fVar7 = param_3[3];
  fVar12 = *param_2;
  if (*param_2 == fVar13) {
    fVar12 = DAT_805779f0;
  }
  fVar2 = param_3[4];
  fVar8 = param_3[5];
  fVar3 = param_3[6];
  fVar9 = param_3[7];
  fVar14 = param_2[1];
  if (param_2[1] == fVar13) {
    fVar14 = DAT_805779f0;
  }
  fVar4 = param_3[8];
  fVar10 = param_3[9];
  fVar5 = param_3[10];
  fVar11 = param_3[0xb];
  fVar15 = param_2[2];
  if (param_2[2] == fVar13) {
    fVar15 = DAT_805779f0;
  }
  *param_1 = *param_3 * fVar12;
  param_1[1] = fVar6 * fVar12;
  param_1[2] = fVar1 * fVar12;
  param_1[3] = fVar7 * fVar12;
  param_1[4] = fVar2 * fVar14;
  param_1[5] = fVar8 * fVar14;
  param_1[6] = fVar3 * fVar14;
  param_1[7] = fVar9 * fVar14;
  param_1[8] = fVar4 * fVar15;
  param_1[9] = fVar10 * fVar15;
  param_1[10] = fVar5 * fVar15;
  param_1[0xb] = fVar11 * fVar15;
  return;
}



// ===== 80320e84 FUN_80320e84 =====

void FUN_80320e84(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float local_18;
  float local_14;
  float local_10;
  
  fVar1 = *param_3;
  if (FLOAT_805779bc == fVar1) {
    local_18 = FLOAT_805779ec;
  }
  else {
    fVar2 = 1.0 / fVar1;
    local_18 = -(fVar1 * fVar2 * fVar2 - (fVar2 + fVar2));
  }
  fVar1 = param_3[1];
  if (FLOAT_805779bc == fVar1) {
    local_14 = FLOAT_805779ec;
  }
  else {
    fVar2 = 1.0 / fVar1;
    local_14 = -(fVar1 * fVar2 * fVar2 - (fVar2 + fVar2));
  }
  fVar1 = param_3[2];
  if (FLOAT_805779bc == fVar1) {
    local_10 = FLOAT_805779ec;
  }
  else {
    fVar2 = 1.0 / fVar1;
    local_10 = -(fVar1 * fVar2 * fVar2 - (fVar2 + fVar2));
  }
  FUN_802f00c4(param_1,param_2,&local_18);
  return;
}



// ===== 80320f2c FUN_80320f2c =====

/* WARNING: Removing unreachable block (ram,0x80320f68) */
/* WARNING: Removing unreachable block (ram,0x80320f38) */
/* WARNING: Removing unreachable block (ram,0x80320f34) */

double FUN_80320f2c(int param_1,int param_2)

{
  float *pfVar1;
  double dVar2;
  double dVar3;
  
  pfVar1 = (float *)(param_1 + param_2 * 4);
  dVar2 = (double)*pfVar1 * (double)*pfVar1;
  dVar3 = (double)pfVar1[8] * (double)pfVar1[8] + dVar2 + (double)pfVar1[4] * (double)pfVar1[4];
  if (dVar3 == (double)(float)(dVar2 - dVar2)) {
    return dVar3;
  }
  dVar2 = 1.0 / SQRT(dVar3);
  return (double)(float)(dVar3 * (double)(float)(-(double)(float)((double)(float)(dVar2 * dVar2) *
                                                                  dVar3 - (double)DAT_80570f58) *
                                                dVar2 * (double)DAT_80570f5c));
}



// ===== 80320f84 FUN_80320f84 =====

void FUN_80320f84(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



// ===== 80320f94 FUN_80320f94 =====

void FUN_80320f94(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  return;
}



// ===== 80320fa8 FUN_80320fa8 =====

void FUN_80320fa8(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  *param_1 = *(undefined4 *)(param_2 + 8);
  param_1[1] = param_2;
  return;
}



// ===== 80320fd0 FUN_80320fd0 =====

void FUN_80320fd0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  return;
}



// ===== 80320fe4 FUN_80320fe4 =====

uint FUN_80320fe4(int *param_1)

{
  uint uVar1;
  
  if (param_1[1] == 0) {
    return 0;
  }
  uVar1 = countLeadingZeros(*(int *)(param_1[1] + 8) - *param_1);
  return uVar1 >> 5;
}



// ===== 80321010 FUN_80321010 =====

int FUN_80321010(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = countLeadingZeros(*(int *)(iVar2 + 8) - *param_1);
    uVar1 = uVar1 >> 5;
  }
  if (uVar1 == 0) {
    return 0;
  }
  return iVar2;
}



// ===== 80321050 FUN_80321050 =====

/* WARNING: Removing unreachable block (ram,0x803214f4) */
/* WARNING: Removing unreachable block (ram,0x803214ec) */
/* WARNING: Removing unreachable block (ram,0x80321108) */
/* WARNING: Removing unreachable block (ram,0x80321100) */
/* WARNING: Removing unreachable block (ram,0x803210fc) */
/* WARNING: Removing unreachable block (ram,0x803210f4) */
/* WARNING: Removing unreachable block (ram,0x803210f0) */
/* WARNING: Removing unreachable block (ram,0x803210e8) */
/* WARNING: Removing unreachable block (ram,0x803210e4) */
/* WARNING: Removing unreachable block (ram,0x803210dc) */
/* WARNING: Removing unreachable block (ram,0x803210d8) */
/* WARNING: Removing unreachable block (ram,0x803210b4) */
/* WARNING: Removing unreachable block (ram,0x803210ac) */
/* WARNING: Removing unreachable block (ram,0x803210a8) */
/* WARNING: Removing unreachable block (ram,0x803210a0) */
/* WARNING: Removing unreachable block (ram,0x80321068) */
/* WARNING: Removing unreachable block (ram,0x80321060) */

void FUN_80321050(undefined4 param_1,float *param_2,int param_3,undefined4 param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  uint uVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float fStack_e0;
  float local_dc;
  float afStack_d8 [12];
  float fStack_a8;
  float local_a4;
  float local_94;
  float local_84;
  float afStack_78 [12];
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  
  fVar2 = FLOAT_805779f8;
  fVar1 = *(float *)(param_3 + 0x68);
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  if (FLOAT_805779f8 == fVar1) {
    *param_2 = FLOAT_805779f8;
    param_2[1] = fVar2;
    param_2[2] = fVar2;
  }
  else {
    fVar3 = param_6[1];
    fVar2 = param_6[2];
    *param_2 = *param_6 * fVar1;
    param_2[1] = fVar3 * fVar1;
    param_2[2] = fVar2 * fVar1;
  }
  fVar1 = *(float *)(param_3 + 0x6c);
  if (FLOAT_805779f8 != fVar1) {
    local_e4 = *param_7 * fVar1;
    fStack_e0 = param_7[1] * fVar1;
    local_dc = param_7[2] * fVar1;
    *param_2 = *param_2 + local_e4;
    param_2[1] = param_2[1] + fStack_e0;
    param_2[2] = param_2[2] + local_dc;
  }
  dVar4 = DOUBLE_80577a10;
  fVar3 = FLOAT_80577a04;
  fVar2 = FLOAT_80577a00;
  fVar1 = FLOAT_805779fc;
  if (FLOAT_805779f8 != *(float *)(param_3 + 0x70)) {
    uVar5 = *(int *)(param_3 + 0xec) * 0x343fd + 0x269ec3;
    *(uint *)(param_3 + 0xec) = uVar5;
    uVar6 = uVar5 * 0x343fd + 0x269ec3;
    *(uint *)(param_3 + 0xec) = uVar6;
    uStack_3c = uVar6 >> 0x10;
    uVar6 = uVar6 * 0x343fd + 0x269ec3;
    uStack_44 = uVar6 >> 0x10;
    *(uint *)(param_3 + 0xec) = uVar6;
    dVar8 = (double)(fVar2 * fVar3 * ((float)((double)CONCAT44(0x43300000,uStack_3c) - dVar4) /
                                     fVar1));
    dVar7 = (double)(fVar2 * fVar3 * ((float)((double)CONCAT44(0x43300000,uStack_44) - dVar4) /
                                     fVar1));
    FUN_80320a58((double)(fVar2 * fVar3 * ((float)((double)CONCAT44(0x43300000,uVar5 >> 0x10) -
                                                  dVar4) / fVar1)),&local_f4,&local_f8);
    FUN_80320a58(dVar8,&local_fc,&local_100);
    FUN_80320a58(dVar7,&local_104,&local_108);
    *param_2 = *param_2 +
               *(float *)(param_3 + 0x70) * (local_108 * local_f8 * local_fc + local_f4 * local_104)
    ;
    param_2[1] = param_2[1] +
                 *(float *)(param_3 + 0x70) *
                 (local_104 * local_f8 * local_fc - local_f4 * local_108);
    param_2[2] = param_2[2] + local_100 * *(float *)(param_3 + 0x70) * local_f8;
  }
  if (FLOAT_805779f8 != *(float *)(param_3 + 0x74)) {
    fVar1 = param_5[1];
    fVar2 = param_5[2];
    *param_2 = *param_2 + *param_5 * *(float *)(param_3 + 0x74);
    param_2[1] = param_2[1] + fVar1 * *(float *)(param_3 + 0x74);
    param_2[2] = param_2[2] + fVar2 * *(float *)(param_3 + 0x74);
  }
  dVar4 = DOUBLE_80577a10;
  fVar3 = FLOAT_80577a04;
  fVar2 = FLOAT_80577a00;
  fVar1 = FLOAT_805779fc;
  dVar7 = (double)FLOAT_805779f8;
  if (dVar7 != (double)*(float *)(param_3 + 0x7c)) {
    if (dVar7 == (double)*(float *)(param_3 + 0x80)) {
      FUN_80320c10((double)*(float *)(param_3 + 0x84),(double)*(float *)(param_3 + 0x88),
                   (double)*(float *)(param_3 + 0x8c),afStack_78);
      local_f0 = FLOAT_805779f8;
      local_ec = FLOAT_80577a08;
      local_e8 = FLOAT_805779f8;
      FUN_8023411c(afStack_78,&local_f0,&local_f0);
      *param_2 = *param_2 + *(float *)(param_3 + 0x7c) * local_f0;
      param_2[1] = param_2[1] + *(float *)(param_3 + 0x7c) * local_ec;
      param_2[2] = param_2[2] + *(float *)(param_3 + 0x7c) * local_e8;
    }
    else {
      uVar5 = *(int *)(param_3 + 0xec) * 0x343fd + 0x269ec3;
      *(uint *)(param_3 + 0xec) = uVar5;
      uStack_3c = uVar5 >> 0x10;
      uVar5 = uVar5 * 0x343fd + 0x269ec3;
      uStack_44 = uVar5 >> 0x10;
      *(uint *)(param_3 + 0xec) = uVar5;
      FUN_80320c10((double)(float)((double)*(float *)(param_3 + 0x80) *
                                  (double)((float)((double)CONCAT44(local_48,uStack_44) - dVar4) /
                                          fVar1)),
                   (double)(fVar2 * fVar3 * ((float)((double)CONCAT44(local_40,uStack_3c) - dVar4) /
                                            fVar1)),dVar7,&fStack_a8);
      FUN_80320c10((double)*(float *)(param_3 + 0x84),(double)*(float *)(param_3 + 0x88),
                   (double)*(float *)(param_3 + 0x8c),afStack_d8);
      FUN_802337a0(afStack_d8,&fStack_a8,&fStack_a8);
      *param_2 = *param_2 + local_a4 * *(float *)(param_3 + 0x7c);
      param_2[1] = param_2[1] + local_94 * *(float *)(param_3 + 0x7c);
      param_2[2] = param_2[2] + local_84 * *(float *)(param_3 + 0x7c);
    }
  }
  dVar4 = DOUBLE_80577a10;
  fVar2 = FLOAT_80577a0c;
  fVar1 = FLOAT_805779fc;
  if (*(char *)(param_3 + 0x66) != 0) {
    dVar7 = (double)(CONCAT44(local_48,(int)*(char *)(param_3 + 0x66)) ^ 0x80000000) -
            DOUBLE_80577a18;
    uVar5 = *(int *)(param_3 + 0xec) * 0x343fd + 0x269ec3;
    *(uint *)(param_3 + 0xec) = uVar5;
    fVar1 = FLOAT_80577a08 -
            fVar2 * (float)dVar7 *
            (FLOAT_80577a00 * ((float)((double)CONCAT44(local_40,uVar5 >> 0x10) - dVar4) / fVar1) -
            FLOAT_80577a08);
    *param_2 = *param_2 * fVar1;
    param_2[1] = param_2[1] * fVar1;
    param_2[2] = param_2[2] * fVar1;
  }
  return;
}



// ===== 80321518 FUN_80321518 =====

uint FUN_80321518(double param_1,undefined4 param_2,uint param_3,int param_4)

{
  float fVar1;
  double dVar2;
  float fVar3;
  double dVar4;
  uint uVar5;
  
  dVar4 = DOUBLE_80577a10;
  fVar3 = FLOAT_80577a08;
  fVar1 = FLOAT_805779fc;
  if ((double)FLOAT_805779f8 != param_1) {
    dVar2 = (double)CONCAT44(0x43300000,param_3) - DOUBLE_80577a10;
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    *(uint *)(param_4 + 0xec) = uVar5;
    dVar2 = param_1 * (double)((float)dVar2 *
                              ((float)((double)CONCAT44(0x43300000,uVar5 >> 0x10) - dVar4) / fVar1))
    ;
    fVar1 = (float)dVar2;
    if (fVar3 <= (float)((double)CONCAT44(0x43300000,param_3) - dVar4) - fVar1) {
      if ((float)((double)CONCAT44(0x43300000,param_3) - dVar4) - fVar1 <= FLOAT_80577a20) {
        param_3 = param_3 - (int)dVar2 & 0xffff;
      }
      else {
        param_3 = 0xffff;
      }
    }
    else {
      param_3 = 1;
    }
  }
  return param_3;
}



// ===== 803215ec FUN_803215ec =====

void FUN_803215ec(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



// ===== 803215f8 FUN_803215f8 =====

void FUN_803215f8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined2 param_5,
                 int *param_6,int *param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  int *piVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a04();
  piVar10 = (int *)((ulonglong)uVar13 >> 0x20);
  puVar11 = (undefined2 *)uVar13;
  if (*piVar10 < 0x400) {
    uVar9 = *puVar11;
    uVar1 = *(undefined1 *)(puVar11 + 1);
    *(undefined1 *)(piVar10 + *piVar10 * 0xc + 1) = 0;
    uVar2 = *(undefined1 *)((int)puVar11 + 3);
    uVar3 = *(undefined1 *)(puVar11 + 2);
    uVar4 = *(undefined1 *)((int)puVar11 + 5);
    uVar5 = *(undefined1 *)(puVar11 + 3);
    uVar6 = *(undefined1 *)((int)puVar11 + 7);
    uVar7 = *(undefined1 *)(puVar11 + 4);
    *(undefined1 *)((int)piVar10 + *piVar10 * 0x30 + 5) = 0;
    uVar8 = *(undefined1 *)((int)puVar11 + 9);
    *(undefined2 *)((int)piVar10 + *piVar10 * 0x30 + 6) = param_5;
    iVar12 = *piVar10;
    *(undefined2 *)(piVar10 + iVar12 * 0xc + 2) = uVar9;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 10) = uVar1;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xb) = uVar2;
    *(undefined1 *)(piVar10 + iVar12 * 0xc + 3) = uVar3;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xd) = uVar4;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xe) = uVar5;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xf) = uVar6;
    *(undefined1 *)(piVar10 + iVar12 * 0xc + 4) = uVar7;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0x11) = uVar8;
    piVar10[*piVar10 * 0xc + 5] = param_3;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
    piVar10[*piVar10 * 0xc + 6] = param_4;
    if (param_6 != (int *)0x0) {
      *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) =
           *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) | 1;
      iVar12 = *piVar10;
      piVar10[iVar12 * 0xc + 7] = *param_6;
      piVar10[iVar12 * 0xc + 8] = param_6[1];
      piVar10[iVar12 * 0xc + 9] = param_6[2];
    }
    if (param_7 != (int *)0x0) {
      *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) =
           *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) | 2;
      iVar12 = *piVar10;
      piVar10[iVar12 * 0xc + 10] = *param_7;
      piVar10[iVar12 * 0xc + 0xb] = param_7[1];
      piVar10[iVar12 * 0xc + 0xc] = param_7[2];
    }
    *piVar10 = *piVar10 + 1;
  }
  FUN_80255a50();
  return;
}



// ===== 80321774 FUN_80321774 =====

void FUN_80321774(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined2 param_5,
                 int *param_6,int *param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  int *piVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a04();
  piVar10 = (int *)((ulonglong)uVar13 >> 0x20);
  puVar11 = (undefined2 *)uVar13;
  if (*piVar10 < 0x400) {
    uVar9 = *puVar11;
    uVar1 = *(undefined1 *)(puVar11 + 1);
    uVar2 = *(undefined1 *)((int)puVar11 + 3);
    *(undefined1 *)(piVar10 + *piVar10 * 0xc + 1) = 1;
    uVar3 = *(undefined1 *)(puVar11 + 2);
    uVar4 = *(undefined1 *)((int)puVar11 + 5);
    uVar5 = *(undefined1 *)(puVar11 + 3);
    uVar6 = *(undefined1 *)((int)puVar11 + 7);
    uVar7 = *(undefined1 *)(puVar11 + 4);
    uVar8 = *(undefined1 *)((int)puVar11 + 9);
    *(undefined1 *)((int)piVar10 + *piVar10 * 0x30 + 5) = 0;
    *(undefined2 *)((int)piVar10 + *piVar10 * 0x30 + 6) = param_5;
    iVar12 = *piVar10;
    *(undefined2 *)(piVar10 + iVar12 * 0xc + 2) = uVar9;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 10) = uVar1;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xb) = uVar2;
    *(undefined1 *)(piVar10 + iVar12 * 0xc + 3) = uVar3;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xd) = uVar4;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xe) = uVar5;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0xf) = uVar6;
    *(undefined1 *)(piVar10 + iVar12 * 0xc + 4) = uVar7;
    *(undefined1 *)((int)piVar10 + iVar12 * 0x30 + 0x11) = uVar8;
    piVar10[*piVar10 * 0xc + 5] = param_3;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
    piVar10[*piVar10 * 0xc + 6] = param_4;
    if (param_6 != (int *)0x0) {
      *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) =
           *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) | 1;
      iVar12 = *piVar10;
      piVar10[iVar12 * 0xc + 7] = *param_6;
      piVar10[iVar12 * 0xc + 8] = param_6[1];
      piVar10[iVar12 * 0xc + 9] = param_6[2];
    }
    if (param_7 != (int *)0x0) {
      *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) =
           *(byte *)((int)piVar10 + *piVar10 * 0x30 + 5) | 2;
      iVar12 = *piVar10;
      piVar10[iVar12 * 0xc + 10] = *param_7;
      piVar10[iVar12 * 0xc + 0xb] = param_7[1];
      piVar10[iVar12 * 0xc + 0xc] = param_7[2];
    }
    *piVar10 = *piVar10 + 1;
  }
  FUN_80255a50();
  return;
}



// ===== 803218f4 FUN_803218f4 =====

/* WARNING: Removing unreachable block (ram,0x80321948) */

void FUN_803218f4(int *param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = param_1 + 1;
  for (iVar4 = 0; iVar4 < *param_1; iVar4 = iVar4 + 1) {
    pfVar3 = (float *)0x0;
    if ((*piVar5 & 0x10000) != 0) {
      pfVar3 = (float *)(piVar5 + 6);
    }
    if (*(char *)piVar5 == '\x01') {
      iVar1 = *(int *)(*(int *)(piVar5[4] + 200) + 0x20);
      (**(code **)(*(int *)(iVar1 + 0x1c) + 0x14))
                (iVar1,piVar5[5],piVar5 + 1,piVar5[4],(short)*piVar5);
      iVar2 = piVar5[4];
      iVar1 = *(int *)(iVar2 + 0x10) + -1;
      *(int *)(iVar2 + 0x10) = iVar1;
      if ((iVar1 == 0) && (*(int *)(iVar2 + 0xc) == 2)) {
        (**(code **)(*(int *)(iVar2 + 0x1c) + 8))();
      }
    }
    else if (*(char *)piVar5 == '\0') {
      FUN_803127c4(*(undefined4 *)(*(int *)(piVar5[4] + 200) + 0x20),piVar5[5],(short *)(piVar5 + 1)
                   ,piVar5[4],(short)*piVar5,pfVar3);
      iVar2 = piVar5[4];
      iVar1 = *(int *)(iVar2 + 0x10) + -1;
      *(int *)(iVar2 + 0x10) = iVar1;
      if ((iVar1 == 0) && (*(int *)(iVar2 + 0xc) == 2)) {
        (**(code **)(*(int *)(iVar2 + 0x1c) + 8))();
      }
    }
    piVar5 = piVar5 + 0xc;
  }
  *param_1 = 0;
  return;
}



// ===== 80321ae4 FUN_80321ae4 =====

/* WARNING: Removing unreachable block (ram,0x80321e0c) */
/* WARNING: Removing unreachable block (ram,0x80321e04) */
/* WARNING: Removing unreachable block (ram,0x80321dfc) */
/* WARNING: Removing unreachable block (ram,0x80321df4) */
/* WARNING: Removing unreachable block (ram,0x80321dec) */
/* WARNING: Removing unreachable block (ram,0x80321de4) */
/* WARNING: Removing unreachable block (ram,0x80321ddc) */
/* WARNING: Removing unreachable block (ram,0x80321dd4) */
/* WARNING: Removing unreachable block (ram,0x80321dcc) */
/* WARNING: Removing unreachable block (ram,0x80321dc4) */
/* WARNING: Removing unreachable block (ram,0x80321dbc) */
/* WARNING: Removing unreachable block (ram,0x80321db4) */
/* WARNING: Removing unreachable block (ram,0x80321b4c) */
/* WARNING: Removing unreachable block (ram,0x80321b44) */
/* WARNING: Removing unreachable block (ram,0x80321b3c) */
/* WARNING: Removing unreachable block (ram,0x80321b34) */
/* WARNING: Removing unreachable block (ram,0x80321b2c) */
/* WARNING: Removing unreachable block (ram,0x80321b24) */
/* WARNING: Removing unreachable block (ram,0x80321b1c) */
/* WARNING: Removing unreachable block (ram,0x80321b14) */
/* WARNING: Removing unreachable block (ram,0x80321b0c) */
/* WARNING: Removing unreachable block (ram,0x80321b04) */
/* WARNING: Removing unreachable block (ram,0x80321afc) */
/* WARNING: Removing unreachable block (ram,0x80321af4) */

void FUN_80321ae4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7,undefined4 param_8)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double extraout_f1;
  double dVar5;
  double in_f20;
  double dVar6;
  double dVar7;
  double in_f21;
  double dVar8;
  double in_f22;
  double dVar9;
  double in_f23;
  double dVar10;
  double in_f24;
  double in_f25;
  double dVar11;
  double in_f26;
  double dVar12;
  double in_f27;
  double dVar13;
  double in_f28;
  double dVar14;
  double in_f29;
  double dVar15;
  double in_f30;
  double dVar16;
  double in_f31;
  double dVar17;
  double in_ps20_1;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar18;
  float local_138;
  undefined4 local_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  undefined4 local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  uint uStack_ec;
  undefined4 local_e8;
  uint uStack_e4;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  uVar18 = FUN_80255a00();
  uVar1 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar3 = (int)uVar18;
  local_f0 = 0x43300000;
  local_e8 = 0x43300000;
  if (0 < param_4) {
    dVar12 = (double)FLOAT_80577a2c;
    dVar13 = (double)FLOAT_80577a30;
    dVar14 = (double)FLOAT_80577a34;
    dVar15 = (double)FLOAT_80577a3c;
    dVar16 = (double)FLOAT_80577a38;
    dVar17 = (double)FLOAT_80577a40;
    dVar9 = (double)FLOAT_80577a44;
    dVar8 = DOUBLE_80577a50;
    dVar10 = extraout_f1;
    dVar7 = (double)FLOAT_80577a28;
    dVar11 = DOUBLE_80577a48;
    for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 1) {
      local_fc = (float)dVar7;
      local_f8 = (float)dVar7;
      local_f4 = (float)dVar7;
      uVar2 = *(int *)(iVar3 + 0xec) * 0x343fd + 0x269ec3;
      uStack_ec = uVar2 >> 0x10;
      *(uint *)(iVar3 + 0xec) = uVar2;
      dVar5 = (double)(float)((double)(float)(dVar13 * (double)(float)((double)(float)((double)
                                                  CONCAT44(local_f0,uStack_ec) - dVar11) / dVar12))
                             - dVar14);
      if (dVar5 < dVar7) {
        dVar6 = dVar16 - (double)(float)(dVar15 * dVar5);
      }
      else {
        dVar6 = dVar16 + (double)(float)(dVar15 * dVar5);
      }
      local_108 = (float)((double)(float)dVar6 * dVar5);
      dVar6 = (double)(float)(dVar14 - (double)(local_108 * local_108));
      dVar5 = dVar7;
      if (dVar7 < dVar6) {
        dVar7 = FUN_802eff54(dVar6);
        dVar7 = (double)(float)(dVar6 * dVar7);
      }
      uVar2 = *(int *)(iVar3 + 0xec) * 0x343fd + 0x269ec3;
      uStack_e4 = uVar2 >> 0x10;
      *(uint *)(iVar3 + 0xec) = uVar2;
      FUN_80320a58((double)(float)(dVar13 * (double)(float)(dVar17 * (double)(float)((double)(float)
                                                  ((double)CONCAT44(local_e8,uStack_e4) - dVar11) /
                                                  dVar12))),&local_100,&local_104);
      local_104 = (float)((double)local_104 * dVar7);
      local_10c = (float)((double)local_100 * dVar7);
      local_110 = (float)dVar5;
      local_114 = local_108;
      local_100 = local_10c;
      FUN_80320984(&local_114,&local_114);
      FUN_80321050(uVar1,&local_120,iVar3,&local_fc,&local_108,&local_108,&local_114);
      uVar2 = *(int *)(iVar3 + 0xec) * 0x343fd + 0x269ec3;
      uStack_ec = uVar2 >> 0x10;
      *(uint *)(iVar3 + 0xec) = uVar2;
      dVar7 = (double)(float)((double)(float)((double)CONCAT44(local_f0,uStack_ec) - dVar11) /
                             dVar12);
      local_138 = local_120;
      local_134 = local_11c;
      local_130 = local_118;
      local_12c = local_fc;
      local_128 = local_f8;
      local_124 = local_f4;
      uVar2 = FUN_80321518(dVar10,uVar1,param_7,iVar3);
      uStack_e4 = (int)*(char *)(iVar3 + 0x67) ^ 0x80000000;
      (**(code **)(*(int *)(param_3 + 0x1c) + 0x14))
                ((double)(float)(dVar14 + (double)(float)((double)(float)(dVar9 * (double)(float)((
                                                  double)(CONCAT44(local_e8,(int)*(char *)(iVar3 + 
                                                  0x67)) ^ 0x80000000) - dVar8)) * dVar7)),param_3,
                 uVar2 & 0xffff,&local_12c,&local_138,param_8,iVar3 + 0xfc,
                 *(undefined4 *)(iVar3 + 0xf8),*(undefined2 *)(iVar3 + 0xe8));
      dVar7 = dVar5;
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 80321e2c FUN_80321e2c =====

/* WARNING: Removing unreachable block (ram,0x80322144) */
/* WARNING: Removing unreachable block (ram,0x8032213c) */
/* WARNING: Removing unreachable block (ram,0x80322134) */
/* WARNING: Removing unreachable block (ram,0x8032212c) */
/* WARNING: Removing unreachable block (ram,0x80322124) */
/* WARNING: Removing unreachable block (ram,0x8032211c) */
/* WARNING: Removing unreachable block (ram,0x80322114) */
/* WARNING: Removing unreachable block (ram,0x8032210c) */
/* WARNING: Removing unreachable block (ram,0x80322104) */
/* WARNING: Removing unreachable block (ram,0x80321e7c) */
/* WARNING: Removing unreachable block (ram,0x80321e74) */
/* WARNING: Removing unreachable block (ram,0x80321e6c) */
/* WARNING: Removing unreachable block (ram,0x80321e64) */
/* WARNING: Removing unreachable block (ram,0x80321e5c) */
/* WARNING: Removing unreachable block (ram,0x80321e54) */
/* WARNING: Removing unreachable block (ram,0x80321e4c) */
/* WARNING: Removing unreachable block (ram,0x80321e44) */
/* WARNING: Removing unreachable block (ram,0x80321e3c) */

void FUN_80321e2c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                 float *param_6,uint param_7,undefined4 param_8)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  double extraout_f1;
  double in_f23;
  double dVar5;
  double in_f24;
  double dVar6;
  double in_f25;
  double dVar7;
  double in_f26;
  double dVar8;
  double in_f27;
  double dVar9;
  double in_f28;
  double dVar10;
  double in_f29;
  double dVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  undefined4 local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_104;
  undefined4 local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  uint uStack_d4;
  undefined4 local_d0;
  uint uStack_cc;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  uVar14 = FUN_802559f0();
  uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar3 = (int)uVar14;
  local_d8 = 0x43300000;
  local_d0 = 0x43300000;
  if (0 < param_4) {
    dVar11 = (double)FLOAT_80577a58;
    dVar13 = (double)FLOAT_80577a60;
    dVar5 = (double)FLOAT_80577a5c;
    dVar6 = (double)FLOAT_80577a64;
    dVar7 = (double)FLOAT_80577a68;
    dVar8 = extraout_f1;
    dVar10 = DOUBLE_80577a70;
    dVar12 = DOUBLE_80577a78;
    for (uVar4 = 0; (int)uVar4 < param_4; uVar4 = uVar4 + 1) {
      if ((param_5 & 0x20000) == 0) {
        uVar2 = *(int *)(iVar3 + 0xec) * 0x343fd + 0x269ec3;
        uStack_d4 = uVar2 >> 0x10;
        *(uint *)(iVar3 + 0xec) = uVar2;
        dVar9 = (double)(float)((double)(float)((double)CONCAT44(local_d8,uStack_d4) - dVar10) /
                               dVar11);
      }
      else if (param_4 < 2) {
        dVar9 = (double)FLOAT_80577a5c;
      }
      else {
        uStack_cc = uVar4 ^ 0x80000000;
        uStack_d4 = param_4 - 1U ^ 0x80000000;
        dVar9 = (double)((float)((double)(CONCAT44(local_d0,uVar4) ^ 0x80000000) - dVar12) /
                        (float)((double)(CONCAT44(local_d8,param_4 - 1U) ^ 0x80000000) - dVar12));
      }
      if ((param_5 & 0x4000000) != 0) {
        dVar9 = (double)(float)(dVar9 - dVar13);
      }
      dVar9 = (double)(float)(dVar9 * (double)*param_6);
      FUN_80320a58((double)param_6[1],&local_124,&local_128);
      FUN_80320a58((double)param_6[2],&local_12c,&local_130);
      FUN_80320a58((double)param_6[3],&local_134,&local_138);
      local_f0 = (float)dVar5;
      local_f4 = (float)(dVar9 * (double)(local_128 * local_130));
      local_ec = (float)dVar6;
      local_e0 = (float)(dVar9 * (double)(-local_138 * local_124 + local_134 * local_128 * local_12c
                                         ));
      local_fc = (float)(dVar9 * (double)(local_12c * local_128 * local_138 + local_124 * local_134)
                        );
      local_e8 = (float)dVar5;
      local_f8 = (float)dVar5;
      local_e4 = local_fc;
      local_dc = local_f4;
      FUN_80321050(uVar1,&local_108,iVar3,&local_e4,&local_f0,&local_e4,&local_fc);
      uVar2 = *(int *)(iVar3 + 0xec) * 0x343fd + 0x269ec3;
      uStack_cc = uVar2 >> 0x10;
      *(uint *)(iVar3 + 0xec) = uVar2;
      dVar9 = (double)(float)((double)(float)((double)CONCAT44(local_d0,uStack_cc) - dVar10) /
                             dVar11);
      local_120 = local_108;
      local_11c = local_104;
      local_118 = local_100;
      local_114 = local_e4;
      local_110 = local_e0;
      local_10c = local_dc;
      uVar2 = FUN_80321518(dVar8,uVar1,param_7,iVar3);
      uStack_d4 = (int)*(char *)(iVar3 + 0x67) ^ 0x80000000;
      (**(code **)(*(int *)(param_3 + 0x1c) + 0x14))
                ((double)(float)(dVar6 + (double)(float)((double)(float)(dVar7 * (double)(float)((
                                                  double)(CONCAT44(local_d8,(int)*(char *)(iVar3 + 
                                                  0x67)) ^ 0x80000000) - dVar12)) * dVar9)),param_3,
                 uVar2 & 0xffff,&local_114,&local_120,param_8,iVar3 + 0xfc,
                 *(undefined4 *)(iVar3 + 0xf8),*(undefined2 *)(iVar3 + 0xe8));
    }
  }
  FUN_80255a3c();
  return;
}



// ===== 80322164 FUN_80322164 =====

/* WARNING: Removing unreachable block (ram,0x80322670) */
/* WARNING: Removing unreachable block (ram,0x80322668) */
/* WARNING: Removing unreachable block (ram,0x80322660) */
/* WARNING: Removing unreachable block (ram,0x80322658) */
/* WARNING: Removing unreachable block (ram,0x80322650) */
/* WARNING: Removing unreachable block (ram,0x80322648) */
/* WARNING: Removing unreachable block (ram,0x80322640) */
/* WARNING: Removing unreachable block (ram,0x80322638) */
/* WARNING: Removing unreachable block (ram,0x80322630) */
/* WARNING: Removing unreachable block (ram,0x80322628) */
/* WARNING: Removing unreachable block (ram,0x80322620) */
/* WARNING: Removing unreachable block (ram,0x80322618) */
/* WARNING: Removing unreachable block (ram,0x80322610) */
/* WARNING: Removing unreachable block (ram,0x80322608) */
/* WARNING: Removing unreachable block (ram,0x80322600) */
/* WARNING: Removing unreachable block (ram,0x803221e4) */
/* WARNING: Removing unreachable block (ram,0x803221dc) */
/* WARNING: Removing unreachable block (ram,0x803221d4) */
/* WARNING: Removing unreachable block (ram,0x803221cc) */
/* WARNING: Removing unreachable block (ram,0x803221c4) */
/* WARNING: Removing unreachable block (ram,0x803221bc) */
/* WARNING: Removing unreachable block (ram,0x803221b4) */
/* WARNING: Removing unreachable block (ram,0x803221ac) */
/* WARNING: Removing unreachable block (ram,0x803221a4) */
/* WARNING: Removing unreachable block (ram,0x8032219c) */
/* WARNING: Removing unreachable block (ram,0x80322194) */
/* WARNING: Removing unreachable block (ram,0x8032218c) */
/* WARNING: Removing unreachable block (ram,0x80322184) */
/* WARNING: Removing unreachable block (ram,0x8032217c) */
/* WARNING: Removing unreachable block (ram,0x80322174) */

void FUN_80322164(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                 float *param_6,uint param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  double extraout_f1;
  double dVar9;
  double in_f17;
  double dVar10;
  double in_f18;
  double dVar11;
  double in_f19;
  double dVar12;
  double in_f20;
  double dVar13;
  double in_f21;
  double in_f22;
  double dVar14;
  double dVar15;
  double in_f23;
  double dVar16;
  double in_f24;
  double dVar17;
  double in_f25;
  double dVar18;
  double in_f26;
  double dVar19;
  double in_f27;
  double dVar20;
  double in_f28;
  double dVar21;
  double in_f29;
  double dVar22;
  double in_f30;
  double dVar23;
  double in_f31;
  double dVar24;
  double in_ps17_1;
  double in_ps18_1;
  double in_ps19_1;
  double in_ps20_1;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar25;
  float local_198;
  float local_194;
  float local_190;
  undefined4 local_18c;
  undefined4 local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 local_150;
  undefined4 local_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_138;
  uint uStack_134;
  undefined4 local_130;
  uint uStack_12c;
  float local_e8;
  float fStack_e4;
  float local_d8;
  float fStack_d4;
  float local_c8;
  float fStack_c4;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  local_c8 = (float)in_f19;
  fStack_c4 = (float)in_ps19_1;
  local_d8 = (float)in_f18;
  fStack_d4 = (float)in_ps18_1;
  local_e8 = (float)in_f17;
  fStack_e4 = (float)in_ps17_1;
  uVar25 = FUN_802559f0();
  dVar11 = DOUBLE_80577ab8;
  fVar3 = FLOAT_80577a90;
  fVar1 = FLOAT_80577a8c;
  fVar2 = FLOAT_80577a88;
  uVar4 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iVar6 = (int)uVar25;
  local_138 = 0x43300000;
  local_130 = 0x43300000;
  if (0 < param_4) {
    dVar18 = (double)*param_6;
    if ((double)(float)ABS(dVar18) <= (double)FLOAT_80577a80) {
      dVar18 = (double)FLOAT_80577a80;
    }
    if ((param_5 & 0x2000000) == 0) {
      dVar16 = (double)param_6[4];
      if ((double)(float)ABS(dVar16) <= (double)FLOAT_80577a80) {
        dVar16 = (double)FLOAT_80577a80;
      }
    }
    else {
      dVar16 = dVar18;
    }
    dVar14 = (double)FLOAT_80577a84;
    if ((param_5 & 0x40000) == 0) {
      uVar8 = *(int *)(iVar6 + 0xec) * 0x343fd + 0x269ec3;
      uStack_134 = uVar8 >> 0x10;
      *(uint *)(iVar6 + 0xec) = uVar8;
      fVar1 = fVar1 * fVar3 * ((float)((double)CONCAT44(0x43300000,uStack_134) - dVar11) / fVar2);
    }
    else {
      fVar1 = param_6[2];
    }
    dVar13 = (double)fVar1;
    uVar8 = param_5 & 0x20000;
    dVar11 = extraout_f1;
    dVar15 = dVar14;
    if (uVar8 != 0) {
      dVar14 = thunk_FUN_8025f54c((double)(param_6[3] - param_6[2]),DOUBLE_80577a98);
      if (((float)dVar14 < FLOAT_80577aa0) || (FLOAT_80577aa4 < (float)dVar14)) {
        uStack_12c = (uint)*(ushort *)(iVar6 + 0x32);
        dVar14 = (double)((param_6[3] - param_6[2]) /
                         (float)((double)CONCAT44(local_130,uStack_12c) - DOUBLE_80577ab8));
      }
      else {
        uVar5 = *(ushort *)(iVar6 + 0x32) - 1;
        uStack_134 = uVar5 ^ 0x80000000;
        dVar14 = (double)((param_6[3] - param_6[2]) /
                         (float)((double)(CONCAT44(local_138,uVar5) ^ 0x80000000) - DOUBLE_80577ac0)
                         );
      }
    }
    dVar22 = (double)FLOAT_80577aac;
    dVar23 = (double)FLOAT_80577a84;
    dVar20 = (double)FLOAT_80577a88;
    dVar21 = (double)FLOAT_80577aa8;
    dVar10 = (double)FLOAT_80577ab0;
    dVar19 = DOUBLE_80577ab8;
    dVar24 = DOUBLE_80577ac0;
    for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
      uVar5 = *(int *)(iVar6 + 0xec) * 0x343fd + 0x269ec3;
      uStack_12c = uVar5 >> 0x10;
      *(uint *)(iVar6 + 0xec) = uVar5;
      dVar12 = (double)(float)((double)param_6[1] / dVar21);
      dVar17 = (double)(float)((double)(float)((double)CONCAT44(local_130,uStack_12c) - dVar19) /
                              dVar20);
      if ((param_5 & 0x1000000) == 0) {
        dVar12 = (double)(float)(dVar17 + (double)(float)(dVar12 * (double)(float)(dVar22 - dVar17))
                                );
      }
      else {
        dVar9 = (double)(float)(dVar17 + (double)((float)(dVar22 - dVar17) *
                                                 (float)(dVar12 * dVar12)));
        if (dVar23 < dVar9) {
          dVar9 = FUN_802eff54(dVar9);
          dVar12 = (double)(float)((double)(float)(dVar17 + (double)((float)(dVar22 - dVar17) *
                                                                    (float)(dVar12 * dVar12))) *
                                  dVar9);
        }
        else {
          dVar12 = dVar23;
        }
      }
      if (uVar8 == 0) {
        uVar5 = *(int *)(iVar6 + 0xec) * 0x343fd + 0x269ec3;
        uStack_134 = uVar5 >> 0x10;
        *(uint *)(iVar6 + 0xec) = uVar5;
        dVar15 = (double)((param_6[3] - param_6[2]) *
                         (float)((double)(float)((double)CONCAT44(local_138,uStack_134) - dVar19) /
                                dVar20));
      }
      FUN_80320a58((double)(float)(dVar13 + dVar15),&local_194,&local_198);
      local_164 = -local_198;
      local_168 = (float)dVar23;
      local_160 = local_194;
      local_148 = (float)(dVar18 * (double)(float)((double)local_194 * dVar12));
      local_140 = (float)(dVar16 * (double)(float)((double)local_164 * dVar12));
      local_144 = (float)dVar23;
      local_16c = local_194;
      local_15c = local_168;
      local_158 = local_164;
      if (dVar23 == (double)*(float *)(iVar6 + 0x78)) {
        local_174 = (float)dVar22;
        local_170 = (float)dVar23;
        local_178 = (float)dVar23;
      }
      else {
        FUN_803209e8((double)(float)(dVar12 * (double)*(float *)(iVar6 + 0x78)),&local_178);
        local_170 = -local_198 * local_178;
        local_178 = local_178 * local_194;
      }
      FUN_80321050(uVar4,&local_154,iVar6,&local_148,&local_178,&local_16c,&local_160);
      uVar5 = *(int *)(iVar6 + 0xec) * 0x343fd + 0x269ec3;
      uStack_12c = uVar5 >> 0x10;
      *(uint *)(iVar6 + 0xec) = uVar5;
      dVar12 = (double)(float)((double)(float)((double)CONCAT44(local_130,uStack_12c) - dVar19) /
                              dVar20);
      local_190 = local_154;
      local_18c = local_150;
      local_188 = local_14c;
      local_184 = local_148;
      local_180 = local_144;
      local_17c = local_140;
      uVar5 = FUN_80321518(dVar11,uVar4,param_7,iVar6);
      uStack_134 = (int)*(char *)(iVar6 + 0x67) ^ 0x80000000;
      (**(code **)(*(int *)(param_3 + 0x1c) + 0x14))
                ((double)(float)(dVar22 + (double)(float)((double)(float)(dVar10 * (double)(float)((
                                                  double)(CONCAT44(local_138,
                                                                   (int)*(char *)(iVar6 + 0x67)) ^
                                                         0x80000000) - dVar24)) * dVar12)),param_3,
                 uVar5 & 0xffff,&local_184,&local_190,param_8,iVar6 + 0xfc,
                 *(undefined4 *)(iVar6 + 0xf8),*(undefined2 *)(iVar6 + 0xe8));
      if (uVar8 != 0) {
        dVar15 = (double)(float)(dVar15 + dVar14);
      }
    }
  }
  FUN_80255a3c();
  return;
}



// ===== 80322690 FUN_80322690 =====

/* WARNING: Removing unreachable block (ram,0x80322ec4) */
/* WARNING: Removing unreachable block (ram,0x80322ebc) */
/* WARNING: Removing unreachable block (ram,0x80322eb4) */
/* WARNING: Removing unreachable block (ram,0x80322eac) */
/* WARNING: Removing unreachable block (ram,0x80322ea4) */
/* WARNING: Removing unreachable block (ram,0x80322e9c) */
/* WARNING: Removing unreachable block (ram,0x80322e94) */
/* WARNING: Removing unreachable block (ram,0x80322e8c) */
/* WARNING: Removing unreachable block (ram,0x80322e84) */
/* WARNING: Removing unreachable block (ram,0x80322e7c) */
/* WARNING: Removing unreachable block (ram,0x80322e74) */
/* WARNING: Removing unreachable block (ram,0x80322e6c) */
/* WARNING: Removing unreachable block (ram,0x80322e64) */
/* WARNING: Removing unreachable block (ram,0x80322e5c) */
/* WARNING: Removing unreachable block (ram,0x80322e54) */
/* WARNING: Removing unreachable block (ram,0x80322e4c) */
/* WARNING: Removing unreachable block (ram,0x80322e44) */
/* WARNING: Removing unreachable block (ram,0x80322e3c) */
/* WARNING: Removing unreachable block (ram,0x80322728) */
/* WARNING: Removing unreachable block (ram,0x80322720) */
/* WARNING: Removing unreachable block (ram,0x80322718) */
/* WARNING: Removing unreachable block (ram,0x80322710) */
/* WARNING: Removing unreachable block (ram,0x80322708) */
/* WARNING: Removing unreachable block (ram,0x80322700) */
/* WARNING: Removing unreachable block (ram,0x803226f8) */
/* WARNING: Removing unreachable block (ram,0x803226f0) */
/* WARNING: Removing unreachable block (ram,0x803226e8) */
/* WARNING: Removing unreachable block (ram,0x803226e0) */
/* WARNING: Removing unreachable block (ram,0x803226d8) */
/* WARNING: Removing unreachable block (ram,0x803226d0) */
/* WARNING: Removing unreachable block (ram,0x803226c8) */
/* WARNING: Removing unreachable block (ram,0x803226c0) */
/* WARNING: Removing unreachable block (ram,0x803226b8) */
/* WARNING: Removing unreachable block (ram,0x803226b0) */
/* WARNING: Removing unreachable block (ram,0x803226a8) */
/* WARNING: Removing unreachable block (ram,0x803226a0) */

void FUN_80322690(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                 float *param_6,uint param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  double extraout_f1;
  double dVar14;
  double dVar15;
  double dVar16;
  double in_f14;
  double dVar17;
  double in_f15;
  double in_f16;
  double in_f17;
  double dVar18;
  double in_f18;
  double dVar19;
  double in_f19;
  double dVar20;
  double dVar21;
  double in_f20;
  double dVar22;
  double dVar23;
  double in_f21;
  double dVar24;
  double in_f22;
  double dVar25;
  double in_f23;
  double dVar26;
  double in_f24;
  double dVar27;
  double in_f25;
  double in_f26;
  double dVar28;
  double in_f27;
  double dVar29;
  double in_f28;
  double dVar30;
  double in_f29;
  double in_f30;
  double dVar31;
  double in_f31;
  double dVar32;
  double in_ps14_1;
  double in_ps15_1;
  double in_ps16_1;
  double in_ps17_1;
  double in_ps18_1;
  double in_ps19_1;
  double in_ps20_1;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar33;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  undefined4 local_204;
  undefined4 local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float afStack_1cc [3];
  float local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float afStack_19c [3];
  float local_190;
  undefined4 local_18c;
  undefined4 local_188;
  float local_184;
  float local_180;
  float local_17c;
  undefined4 local_178;
  uint uStack_174;
  undefined4 local_170;
  uint uStack_16c;
  double local_168;
  float local_118;
  float fStack_114;
  float local_108;
  float fStack_104;
  float local_f8;
  float fStack_f4;
  float local_e8;
  float fStack_e4;
  float local_d8;
  float fStack_d4;
  float local_c8;
  float fStack_c4;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  local_c8 = (float)in_f19;
  fStack_c4 = (float)in_ps19_1;
  local_d8 = (float)in_f18;
  fStack_d4 = (float)in_ps18_1;
  local_e8 = (float)in_f17;
  fStack_e4 = (float)in_ps17_1;
  local_f8 = (float)in_f16;
  fStack_f4 = (float)in_ps16_1;
  local_108 = (float)in_f15;
  fStack_104 = (float)in_ps15_1;
  local_118 = (float)in_f14;
  fStack_114 = (float)in_ps14_1;
  uVar33 = FUN_802559e0();
  dVar21 = DOUBLE_80577b08;
  fVar4 = FLOAT_80577ad8;
  fVar2 = FLOAT_80577ad4;
  fVar1 = FLOAT_80577ad0;
  uVar6 = (undefined4)((ulonglong)uVar33 >> 0x20);
  iVar9 = (int)uVar33;
  local_178 = 0x43300000;
  local_170 = 0x43300000;
  if (0 < param_4) {
    dVar32 = (double)*param_6;
    dVar31 = (double)(param_6[1] / FLOAT_80577ac8);
    if ((double)(float)ABS(dVar32) <= (double)FLOAT_80577acc) {
      dVar32 = (double)FLOAT_80577acc;
    }
    if ((param_5 & 0x2000000) == 0) {
      dVar20 = (double)param_6[4];
      if ((double)(float)ABS(dVar20) <= (double)FLOAT_80577acc) {
        dVar20 = (double)FLOAT_80577acc;
      }
      dVar30 = (double)param_6[5];
      if ((double)(float)ABS(dVar30) <= (double)FLOAT_80577acc) {
        dVar30 = (double)FLOAT_80577acc;
      }
    }
    else {
      dVar30 = dVar32;
      dVar20 = dVar32;
    }
    dVar29 = (double)param_6[2];
    if ((param_5 & 0x40000) == 0) {
      uVar7 = *(int *)(iVar9 + 0xec) * 0x343fd + 0x269ec3;
      uStack_174 = uVar7 >> 0x10;
      *(uint *)(iVar9 + 0xec) = uVar7;
      dVar29 = (double)(float)(dVar29 + (double)(fVar2 * fVar4 * ((float)((double)CONCAT44(
                                                  0x43300000,uStack_174) - dVar21) / fVar1)));
    }
    if ((param_5 & 0x20000) == 0) {
      dVar23 = (double)FLOAT_80577ad0;
      dVar18 = (double)FLOAT_80577ac8;
      dVar19 = (double)FLOAT_80577af4;
      dVar22 = (double)FLOAT_80577ad8;
      dVar24 = (double)FLOAT_80577af0;
      dVar25 = (double)FLOAT_80577af8;
      dVar28 = (double)FLOAT_80577b00;
      dVar21 = DOUBLE_80577b08;
      dVar31 = extraout_f1;
      dVar14 = DOUBLE_80577b10;
      for (iVar12 = 0; iVar12 < param_4; iVar12 = iVar12 + 1) {
        uVar7 = *(int *)(iVar9 + 0xec) * 0x343fd + 0x269ec3;
        *(uint *)(iVar9 + 0xec) = uVar7;
        dVar26 = (double)(float)((double)(float)((double)CONCAT44(local_178,uVar7 >> 0x10) - dVar21)
                                / dVar23);
        if ((param_5 & 0x1000000) == 0) {
          dVar26 = dVar26 + (double)((float)((double)param_6[1] / dVar18) * (float)(dVar19 - dVar26)
                                    );
        }
        else {
          dVar26 = (double)(float)(dVar19 - (double)(float)(dVar26 * (double)(float)(dVar26 * dVar26
                                                                                    )));
          dVar26 = dVar26 + (double)((float)((double)param_6[1] / dVar18) * (float)(dVar19 - dVar26)
                                    );
        }
        dVar26 = (double)(float)dVar26;
        uVar7 = uVar7 * 0x343fd + 0x269ec3;
        *(uint *)(iVar9 + 0xec) = uVar7;
        uStack_16c = uVar7 >> 0x10;
        fVar1 = param_6[3];
        uVar7 = uVar7 * 0x343fd + 0x269ec3;
        fVar2 = param_6[2];
        uStack_174 = uVar7 >> 0x10;
        *(uint *)(iVar9 + 0xec) = uVar7;
        dVar27 = (double)(float)(dVar29 + (double)((fVar1 - fVar2) *
                                                  (float)((double)(float)((double)CONCAT44(local_170
                                                  ,uStack_16c) - dVar21) / dVar23)));
        FUN_80320a58((double)(float)(dVar24 + (double)(float)(dVar22 * (double)(float)((double)(
                                                  float)((double)CONCAT44(local_178,uStack_174) -
                                                        dVar21) / dVar23))),&local_20c,&local_210);
        FUN_80320a58(dVar27,&local_214,&local_218);
        local_1b0 = -local_20c * (float)(dVar20 * dVar26);
        local_1ac = local_218 * local_210 * (float)(dVar30 * dVar26);
        local_1b4 = local_214 * -local_210 * (float)(dVar32 * dVar26);
        FUN_80320984(afStack_1cc,&local_1b4);
        local_1d8 = local_1b4;
        local_1d0 = local_1ac;
        local_1d4 = (float)dVar25;
        FUN_80320984(&local_1d8,&local_1d8);
        FUN_80321050(uVar6,&local_1c0,iVar9,&local_1b4,afStack_1cc,afStack_1cc,&local_1d8);
        uVar7 = *(int *)(iVar9 + 0xec) * 0x343fd + 0x269ec3;
        uStack_16c = uVar7 >> 0x10;
        *(uint *)(iVar9 + 0xec) = uVar7;
        dVar26 = (double)(float)((double)(float)((double)CONCAT44(local_170,uStack_16c) - dVar21) /
                                dVar23);
        local_208 = local_1c0;
        local_204 = local_1bc;
        local_200 = local_1b8;
        local_1fc = local_1b4;
        local_1f8 = local_1b0;
        local_1f4 = local_1ac;
        uVar7 = FUN_80321518(dVar31,uVar6,param_7,iVar9);
        uStack_174 = (int)*(char *)(iVar9 + 0x67) ^ 0x80000000;
        (**(code **)(*(int *)(param_3 + 0x1c) + 0x14))
                  ((double)(float)(dVar19 + (double)(float)((double)(float)(dVar28 * (double)(float)
                                                  ((double)(CONCAT44(local_178,
                                                                     (int)*(char *)(iVar9 + 0x67)) ^
                                                           0x80000000) - dVar14)) * dVar26)),param_3
                   ,uVar7 & 0xffff,&local_1fc,&local_208,param_8,iVar9 + 0xfc,
                   *(undefined4 *)(iVar9 + 0xf8),*(undefined2 *)(iVar9 + 0xe8));
      }
    }
    else {
      uVar7 = param_4 * 2;
      iVar12 = 0;
      dVar28 = (double)(param_6[3] - param_6[2]);
      uVar11 = 0;
      bVar3 = false;
      dVar21 = extraout_f1;
      dVar14 = thunk_FUN_8025f54c(dVar28,DOUBLE_80577ae0);
      if (((float)dVar14 < FLOAT_80577ae8) || (FLOAT_80577aec < (float)dVar14)) {
        bVar3 = true;
      }
      dVar26 = (double)FLOAT_80577af4;
      local_168 = (double)FLOAT_80577b00;
      dVar20 = -dVar20;
      dVar25 = (double)(float)(dVar26 - dVar31);
      dVar18 = (double)FLOAT_80577ad8;
      dVar19 = (double)FLOAT_80577af0;
      dVar27 = (double)FLOAT_80577ad0;
      dVar24 = (double)FLOAT_80577af8;
      iVar13 = 0;
      dVar22 = (double)FLOAT_80577afc;
      uVar8 = 1;
      dVar14 = DOUBLE_80577b10;
      dVar23 = DOUBLE_80577b08;
      for (iVar10 = 0; iVar10 < param_4 * param_4 * 4 + 2; iVar10 = iVar10 + 1) {
        dVar17 = (double)(float)(dVar19 + (double)(float)(dVar18 * (double)((float)((double)(
                                                  CONCAT44(local_170,iVar12) ^ 0x80000000) - dVar14)
                                                  / (float)((double)(CONCAT44(local_178,uVar7) ^
                                                                    0x80000000) - dVar14))));
        if (uVar8 == 1) {
          dVar15 = dVar29;
          uStack_174 = uVar7 ^ 0x80000000;
        }
        else if (bVar3) {
          uStack_174 = uVar8 ^ 0x80000000;
          dVar15 = (double)(float)(dVar29 + (double)(float)(dVar28 * (double)((float)((double)(
                                                  CONCAT44(local_170,uVar11) ^ 0x80000000) - dVar14)
                                                  / (float)((double)(CONCAT44(local_178,uVar8) ^
                                                                    0x80000000) - dVar14))));
        }
        else {
          uStack_174 = uVar8 - 1 ^ 0x80000000;
          dVar15 = (double)(float)(dVar29 + (double)(float)(dVar28 * (double)((float)((double)(
                                                  CONCAT44(local_170,uVar11) ^ 0x80000000) - dVar14)
                                                  / (float)((double)(CONCAT44(local_178,uVar8 - 1) ^
                                                                    0x80000000) - dVar14))));
        }
        uVar11 = uVar11 + 1;
        uVar5 = uVar8;
        if (uVar11 == uVar8) {
          iVar13 = iVar13 + 2;
          uVar11 = 0;
          iVar12 = iVar12 + 1;
          if (iVar13 < (int)(uVar7 + 1)) {
            uVar5 = uVar8 + 3;
            if (uVar8 != 1) {
              uVar5 = uVar8 + 4;
            }
          }
          else {
            uVar5 = 1;
            if (uVar8 != 4) {
              uVar5 = uVar8 - 4;
            }
          }
        }
        uVar8 = *(int *)(iVar9 + 0xec) * 0x343fd + 0x269ec3;
        uStack_16c = uVar8 >> 0x10;
        *(uint *)(iVar9 + 0xec) = uVar8;
        dVar16 = (double)(float)((double)(float)((double)CONCAT44(local_170,uStack_16c) - dVar23) /
                                dVar27);
        if ((param_5 & 0x1000000) != 0) {
          dVar16 = (double)(float)(dVar26 - (double)(float)(dVar16 * (double)(float)(dVar16 * dVar16
                                                                                    )));
        }
        local_1a4 = (float)dVar24;
        dVar16 = (double)(float)(dVar31 + (double)(float)(dVar16 * dVar25));
        FUN_80320a58(dVar15,&local_1a8,&local_1a0);
        local_1a8 = (float)((double)local_1a8 * dVar22);
        FUN_803209e8(dVar17,&local_180);
        local_180 = local_180 * (float)(dVar20 * dVar16);
        local_184 = local_1a8 * local_17c * (float)(dVar32 * dVar16);
        local_17c = local_17c * local_1a0 * (float)(dVar30 * dVar16);
        FUN_80320984(afStack_19c,&local_184);
        dVar17 = FUN_80262704(dVar17);
        if ((double)(float)dVar17 < dVar24) {
          local_1a8 = -local_1a8;
          local_1a0 = -local_1a0;
        }
        FUN_80321050(uVar6,&local_190,iVar9,&local_184,afStack_19c,afStack_19c,&local_1a8);
        uVar8 = *(int *)(iVar9 + 0xec) * 0x343fd + 0x269ec3;
        uStack_174 = uVar8 >> 0x10;
        *(uint *)(iVar9 + 0xec) = uVar8;
        dVar17 = (double)(float)((double)(float)((double)CONCAT44(local_178,uStack_174) - dVar23) /
                                dVar27);
        local_1f0 = local_190;
        local_1ec = local_18c;
        local_1e8 = local_188;
        local_1e4 = local_184;
        local_1e0 = local_180;
        local_1dc = local_17c;
        uVar8 = FUN_80321518(dVar21,uVar6,param_7,iVar9);
        uStack_16c = (int)*(char *)(iVar9 + 0x67) ^ 0x80000000;
        (**(code **)(*(int *)(param_3 + 0x1c) + 0x14))
                  ((double)(float)(dVar26 + (double)(float)((double)(float)(local_168 *
                                                                           (double)(float)((double)(
                                                  CONCAT44(local_170,(int)*(char *)(iVar9 + 0x67)) ^
                                                  0x80000000) - dVar14)) * dVar17)),param_3,
                   uVar8 & 0xffff,&local_1e4,&local_1f0,param_8,iVar9 + 0xfc,
                   *(undefined4 *)(iVar9 + 0xf8),*(undefined2 *)(iVar9 + 0xe8));
        uVar8 = uVar5;
      }
    }
  }
  FUN_80255a2c();
  return;
}



// ===== 80322ee4 FUN_80322ee4 =====

/* WARNING: Removing unreachable block (ram,0x80323324) */
/* WARNING: Removing unreachable block (ram,0x8032331c) */
/* WARNING: Removing unreachable block (ram,0x80323314) */
/* WARNING: Removing unreachable block (ram,0x8032330c) */
/* WARNING: Removing unreachable block (ram,0x80323304) */
/* WARNING: Removing unreachable block (ram,0x803232fc) */
/* WARNING: Removing unreachable block (ram,0x803232f4) */
/* WARNING: Removing unreachable block (ram,0x803232ec) */
/* WARNING: Removing unreachable block (ram,0x803232e4) */
/* WARNING: Removing unreachable block (ram,0x803232dc) */
/* WARNING: Removing unreachable block (ram,0x803232d4) */
/* WARNING: Removing unreachable block (ram,0x803232cc) */
/* WARNING: Removing unreachable block (ram,0x803232c4) */
/* WARNING: Removing unreachable block (ram,0x803232bc) */
/* WARNING: Removing unreachable block (ram,0x803232b4) */
/* WARNING: Removing unreachable block (ram,0x803232ac) */
/* WARNING: Removing unreachable block (ram,0x803232a4) */
/* WARNING: Removing unreachable block (ram,0x8032329c) */
/* WARNING: Removing unreachable block (ram,0x80322f7c) */
/* WARNING: Removing unreachable block (ram,0x80322f74) */
/* WARNING: Removing unreachable block (ram,0x80322f6c) */
/* WARNING: Removing unreachable block (ram,0x80322f64) */
/* WARNING: Removing unreachable block (ram,0x80322f5c) */
/* WARNING: Removing unreachable block (ram,0x80322f54) */
/* WARNING: Removing unreachable block (ram,0x80322f4c) */
/* WARNING: Removing unreachable block (ram,0x80322f44) */
/* WARNING: Removing unreachable block (ram,0x80322f3c) */
/* WARNING: Removing unreachable block (ram,0x80322f34) */
/* WARNING: Removing unreachable block (ram,0x80322f2c) */
/* WARNING: Removing unreachable block (ram,0x80322f24) */
/* WARNING: Removing unreachable block (ram,0x80322f1c) */
/* WARNING: Removing unreachable block (ram,0x80322f14) */
/* WARNING: Removing unreachable block (ram,0x80322f0c) */
/* WARNING: Removing unreachable block (ram,0x80322f04) */
/* WARNING: Removing unreachable block (ram,0x80322efc) */
/* WARNING: Removing unreachable block (ram,0x80322ef4) */

void FUN_80322ee4(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,undefined4 param_9,undefined4 param_10
                 ,int param_11,int param_12,uint param_13,int param_14,uint param_15,
                 undefined4 param_16)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  double extraout_f1;
  double dVar6;
  double in_f14;
  double dVar7;
  double in_f15;
  double dVar8;
  double in_f16;
  double dVar9;
  double in_f17;
  double dVar10;
  double in_f18;
  double dVar11;
  double in_f19;
  double dVar12;
  double in_f20;
  double dVar13;
  double in_f21;
  double dVar14;
  double in_f22;
  double dVar15;
  double in_f23;
  double dVar16;
  double in_f24;
  double dVar17;
  double in_f25;
  double in_f26;
  double in_f27;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps14_1;
  double in_ps15_1;
  double in_ps16_1;
  double in_ps17_1;
  double in_ps18_1;
  double in_ps19_1;
  double in_ps20_1;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar18;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  undefined4 local_180;
  undefined4 local_17c;
  float local_178;
  float local_174;
  float local_170;
  undefined4 local_168;
  uint uStack_164;
  undefined4 local_160;
  uint uStack_15c;
  float local_118;
  float fStack_114;
  float local_108;
  float fStack_104;
  float local_f8;
  float fStack_f4;
  float local_e8;
  float fStack_e4;
  float local_d8;
  float fStack_d4;
  float local_c8;
  float fStack_c4;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  local_c8 = (float)in_f19;
  fStack_c4 = (float)in_ps19_1;
  local_d8 = (float)in_f18;
  fStack_d4 = (float)in_ps18_1;
  local_e8 = (float)in_f17;
  fStack_e4 = (float)in_ps17_1;
  local_f8 = (float)in_f16;
  fStack_f4 = (float)in_ps16_1;
  local_108 = (float)in_f15;
  fStack_104 = (float)in_ps15_1;
  local_118 = (float)in_f14;
  fStack_114 = (float)in_ps14_1;
  uVar18 = FUN_802559f0();
  uVar1 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar3 = (int)uVar18;
  local_168 = 0x43300000;
  local_160 = 0x43300000;
  dVar12 = (double)FLOAT_80577b24;
  dVar13 = (double)FLOAT_80577b20;
  dVar10 = (double)FLOAT_80577b18;
  dVar11 = (double)FLOAT_80577b1c;
  dVar14 = (double)FLOAT_80577b28;
  dVar16 = (double)FLOAT_80577b2c;
  uVar5 = param_13 & 0x20000;
  dVar9 = DOUBLE_80577b30;
  dVar15 = DOUBLE_80577b38;
  dVar17 = extraout_f1;
  for (iVar4 = 0; iVar4 < param_12; iVar4 = iVar4 + 1) {
    uVar2 = *(int *)(iVar3 + 0xec) * 0x343fd + 0x269ec3;
    uStack_164 = uVar2 >> 0x10;
    *(uint *)(iVar3 + 0xec) = uVar2;
    dVar7 = (double)(float)((double)*(float *)(param_14 + 4) / dVar11);
    dVar8 = (double)(float)((double)(float)((double)CONCAT44(local_168,uStack_164) - dVar9) / dVar10
                           );
    if ((param_13 & 0x1000000) == 0) {
      dVar7 = (double)(float)(dVar8 + (double)(float)(dVar7 * (double)(float)(dVar12 - dVar8)));
    }
    else {
      dVar6 = (double)(float)(dVar8 + (double)((float)(dVar12 - dVar8) * (float)(dVar7 * dVar7)));
      if (dVar13 < dVar6) {
        dVar6 = FUN_802eff54(dVar6);
        dVar7 = (double)(float)((double)(float)(dVar8 + (double)((float)(dVar12 - dVar8) *
                                                                (float)(dVar7 * dVar7))) * dVar6);
      }
      else {
        dVar7 = dVar13;
      }
    }
    if (uVar5 == 0) {
      uVar2 = *(int *)(iVar3 + 0xec) * 0x343fd + 0x269ec3;
      uStack_15c = uVar2 >> 0x10;
      *(uint *)(iVar3 + 0xec) = uVar2;
      param_5 = (double)((*(float *)(param_14 + 0xc) - *(float *)(param_14 + 8)) *
                        (float)((double)(float)((double)CONCAT44(local_160,uStack_15c) - dVar9) /
                               dVar10));
    }
    FUN_80320a58((double)(float)(param_7 + param_5),&local_1c4,&local_1c8);
    local_190 = local_1c4;
    local_188 = -local_1c8;
    local_18c = (float)dVar13;
    local_19c = (float)(param_2 * (double)(float)((double)local_1c4 * dVar7));
    if (uVar5 == 0) {
      uVar2 = *(int *)(iVar3 + 0xec) * 0x343fd + 0x269ec3;
      uStack_164 = uVar2 >> 0x10;
      *(uint *)(iVar3 + 0xec) = uVar2;
      dVar8 = param_3 * (double)(float)((double)(float)(dVar14 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_168,uStack_164) - dVar9) /
                                                  dVar10)) - dVar12);
    }
    else {
      dVar8 = param_8;
    }
    local_174 = (float)dVar8;
    local_198 = (float)dVar13;
    local_194 = (float)(param_4 * (double)(float)((double)local_188 * dVar7));
    local_178 = local_19c;
    local_170 = local_194;
    FUN_80320984(&local_19c,&local_19c);
    local_1a8 = local_178;
    local_1a4 = local_174;
    local_1a0 = local_170;
    FUN_80320984(&local_1a8,&local_1a8);
    FUN_80321050(uVar1,&local_184,iVar3,&local_178,&local_19c,&local_1a8,&local_190);
    uVar2 = *(int *)(iVar3 + 0xec) * 0x343fd + 0x269ec3;
    uStack_15c = uVar2 >> 0x10;
    *(uint *)(iVar3 + 0xec) = uVar2;
    dVar7 = (double)(float)((double)(float)((double)CONCAT44(local_160,uStack_15c) - dVar9) / dVar10
                           );
    local_1c0 = local_184;
    local_1bc = local_180;
    local_1b8 = local_17c;
    local_1b4 = local_178;
    local_1b0 = local_174;
    local_1ac = local_170;
    uVar2 = FUN_80321518(dVar17,uVar1,param_15,iVar3);
    uStack_164 = (int)*(char *)(iVar3 + 0x67) ^ 0x80000000;
    (**(code **)(*(int *)(param_11 + 0x1c) + 0x14))
              ((double)(float)(dVar12 + (double)(float)((double)(float)(dVar16 * (double)(float)((
                                                  double)(CONCAT44(local_168,
                                                                   (int)*(char *)(iVar3 + 0x67)) ^
                                                         0x80000000) - dVar15)) * dVar7)),param_11,
               uVar2 & 0xffff,&local_1b4,&local_1c0,param_16,iVar3 + 0xfc,
               *(undefined4 *)(iVar3 + 0xf8),*(undefined2 *)(iVar3 + 0xe8));
    if (uVar5 != 0) {
      param_5 = (double)(float)(param_5 + param_6);
    }
  }
  FUN_80255a3c();
  return;
}



// ===== 80323344 FUN_80323344 =====

/* WARNING: Removing unreachable block (ram,0x8032366c) */
/* WARNING: Removing unreachable block (ram,0x80323664) */
/* WARNING: Removing unreachable block (ram,0x8032365c) */
/* WARNING: Removing unreachable block (ram,0x80323654) */
/* WARNING: Removing unreachable block (ram,0x8032364c) */
/* WARNING: Removing unreachable block (ram,0x80323644) */
/* WARNING: Removing unreachable block (ram,0x8032363c) */
/* WARNING: Removing unreachable block (ram,0x80323634) */
/* WARNING: Removing unreachable block (ram,0x8032362c) */
/* WARNING: Removing unreachable block (ram,0x80323624) */
/* WARNING: Removing unreachable block (ram,0x8032339c) */
/* WARNING: Removing unreachable block (ram,0x80323394) */
/* WARNING: Removing unreachable block (ram,0x8032338c) */
/* WARNING: Removing unreachable block (ram,0x80323384) */
/* WARNING: Removing unreachable block (ram,0x8032337c) */
/* WARNING: Removing unreachable block (ram,0x80323374) */
/* WARNING: Removing unreachable block (ram,0x8032336c) */
/* WARNING: Removing unreachable block (ram,0x80323364) */
/* WARNING: Removing unreachable block (ram,0x8032335c) */
/* WARNING: Removing unreachable block (ram,0x80323354) */

void FUN_80323344(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                 float *param_6,uint param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 extraout_f1;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  
  uVar17 = FUN_802559fc();
  fVar3 = FLOAT_80577b44;
  dVar12 = DOUBLE_80577b30;
  fVar1 = FLOAT_80577b28;
  fVar2 = FLOAT_80577b18;
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar6 = (int)uVar17;
  if (0 < param_4) {
    dVar16 = (double)*param_6;
    if ((double)(float)ABS(dVar16) <= (double)FLOAT_80577b40) {
      dVar16 = (double)FLOAT_80577b40;
    }
    dVar15 = (double)param_6[4];
    if ((double)(float)ABS(dVar15) <= (double)FLOAT_80577b40) {
      dVar15 = (double)FLOAT_80577b40;
    }
    if ((param_5 & 0x2000000) == 0) {
      dVar14 = (double)param_6[5];
      if ((double)(float)ABS(dVar14) <= (double)FLOAT_80577b40) {
        dVar14 = (double)FLOAT_80577b40;
      }
    }
    else {
      dVar14 = dVar16;
    }
    dVar13 = (double)FLOAT_80577b20;
    if ((param_5 & 0x40000) == 0) {
      uVar5 = *(int *)(iVar6 + 0xec) * 0x343fd + 0x269ec3;
      *(uint *)(iVar6 + 0xec) = uVar5;
      fVar1 = fVar1 * fVar3 * ((float)((double)CONCAT44(0x43300000,uVar5 >> 0x10) - dVar12) / fVar2)
      ;
    }
    else {
      fVar1 = param_6[2];
    }
    dVar12 = (double)fVar1;
    if ((param_5 & 0x20000) == 0) {
      FUN_80322ee4(extraout_f1,dVar16,dVar15,dVar14,dVar13,dVar13,dVar12,(double)FLOAT_80577b20,
                   uVar4,iVar6,param_3,param_4,param_5,(int)param_6,param_7,param_8);
    }
    else {
      uVar17 = extraout_f1;
      dVar8 = thunk_FUN_8025f54c((double)(param_6[3] - param_6[2]),DOUBLE_80577b48);
      if (((float)dVar8 < FLOAT_80577b50) || (FLOAT_80577b54 < (float)dVar8)) {
        fVar1 = (param_6[3] - param_6[2]) /
                (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar6 + 0x32)) -
                       DOUBLE_80577b30);
      }
      else {
        fVar1 = (param_6[3] - param_6[2]) /
                (float)((double)(CONCAT44(0x43300000,*(ushort *)(iVar6 + 0x32) - 1) ^ 0x80000000) -
                       DOUBLE_80577b38);
      }
      dVar9 = (double)fVar1;
      dVar10 = (double)FLOAT_80577b58;
      dVar11 = (double)FLOAT_80577b28;
      dVar8 = DOUBLE_80577b38;
      for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
        if (param_4 < 2) {
          fVar1 = FLOAT_80577b20;
        }
        else {
          fVar1 = (float)(dVar11 * (double)(float)(dVar15 * (double)(float)((double)((float)((double
                                                  )(CONCAT44(0x43300000,iVar7) ^ 0x80000000) - dVar8
                                                  ) / (float)((double)(CONCAT44(0x43300000,
                                                                                param_4 + -1) ^
                                                                      0x80000000) - dVar8)) - dVar10
                                                  )));
        }
        FUN_80322ee4(uVar17,dVar16,dVar15,dVar14,dVar13,dVar9,dVar12,(double)fVar1,uVar4,iVar6,
                     param_3,param_4,param_5,(int)param_6,param_7,param_8);
      }
    }
  }
  FUN_80255a48();
  return;
}



// ===== 8032368c FUN_8032368c =====

/* WARNING: Removing unreachable block (ram,0x80323ca0) */
/* WARNING: Removing unreachable block (ram,0x80323c98) */
/* WARNING: Removing unreachable block (ram,0x80323c90) */
/* WARNING: Removing unreachable block (ram,0x80323c88) */
/* WARNING: Removing unreachable block (ram,0x80323c80) */
/* WARNING: Removing unreachable block (ram,0x80323c78) */
/* WARNING: Removing unreachable block (ram,0x80323c70) */
/* WARNING: Removing unreachable block (ram,0x80323c68) */
/* WARNING: Removing unreachable block (ram,0x80323c60) */
/* WARNING: Removing unreachable block (ram,0x80323c58) */
/* WARNING: Removing unreachable block (ram,0x80323c50) */
/* WARNING: Removing unreachable block (ram,0x80323c48) */
/* WARNING: Removing unreachable block (ram,0x80323c40) */
/* WARNING: Removing unreachable block (ram,0x80323c38) */
/* WARNING: Removing unreachable block (ram,0x80323c30) */
/* WARNING: Removing unreachable block (ram,0x80323c28) */
/* WARNING: Removing unreachable block (ram,0x80323c20) */
/* WARNING: Removing unreachable block (ram,0x80323c18) */
/* WARNING: Removing unreachable block (ram,0x80323724) */
/* WARNING: Removing unreachable block (ram,0x8032371c) */
/* WARNING: Removing unreachable block (ram,0x80323714) */
/* WARNING: Removing unreachable block (ram,0x8032370c) */
/* WARNING: Removing unreachable block (ram,0x80323704) */
/* WARNING: Removing unreachable block (ram,0x803236fc) */
/* WARNING: Removing unreachable block (ram,0x803236f4) */
/* WARNING: Removing unreachable block (ram,0x803236ec) */
/* WARNING: Removing unreachable block (ram,0x803236e4) */
/* WARNING: Removing unreachable block (ram,0x803236dc) */
/* WARNING: Removing unreachable block (ram,0x803236d4) */
/* WARNING: Removing unreachable block (ram,0x803236cc) */
/* WARNING: Removing unreachable block (ram,0x803236c4) */
/* WARNING: Removing unreachable block (ram,0x803236bc) */
/* WARNING: Removing unreachable block (ram,0x803236b4) */
/* WARNING: Removing unreachable block (ram,0x803236ac) */
/* WARNING: Removing unreachable block (ram,0x803236a4) */
/* WARNING: Removing unreachable block (ram,0x8032369c) */

void FUN_8032368c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                 float *param_6,uint param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  double extraout_f1;
  double in_f14;
  double dVar10;
  double in_f15;
  double dVar11;
  double in_f16;
  double in_f17;
  double dVar12;
  double dVar13;
  double in_f18;
  double dVar14;
  double in_f19;
  double dVar15;
  double in_f20;
  double dVar16;
  double in_f21;
  double dVar17;
  double in_f22;
  double dVar18;
  double in_f23;
  double dVar19;
  double in_f24;
  double dVar20;
  double in_f25;
  double dVar21;
  double in_f26;
  double dVar22;
  double in_f27;
  double dVar23;
  double in_f28;
  double dVar24;
  double in_f29;
  double dVar25;
  double in_f30;
  double dVar26;
  double in_f31;
  double dVar27;
  double in_ps14_1;
  double in_ps15_1;
  double in_ps16_1;
  double in_ps17_1;
  double in_ps18_1;
  double in_ps19_1;
  double in_ps20_1;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar28;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  undefined4 local_188;
  undefined4 local_184;
  float local_180;
  float local_17c;
  float local_178;
  undefined4 local_170;
  uint uStack_16c;
  undefined4 local_168;
  uint uStack_164;
  double local_160;
  double local_158;
  float local_118;
  float fStack_114;
  float local_108;
  float fStack_104;
  float local_f8;
  float fStack_f4;
  float local_e8;
  float fStack_e4;
  float local_d8;
  float fStack_d4;
  float local_c8;
  float fStack_c4;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  local_c8 = (float)in_f19;
  fStack_c4 = (float)in_ps19_1;
  local_d8 = (float)in_f18;
  fStack_d4 = (float)in_ps18_1;
  local_e8 = (float)in_f17;
  fStack_e4 = (float)in_ps17_1;
  local_f8 = (float)in_f16;
  fStack_f4 = (float)in_ps16_1;
  local_108 = (float)in_f15;
  fStack_104 = (float)in_ps15_1;
  local_118 = (float)in_f14;
  fStack_114 = (float)in_ps14_1;
  uVar28 = FUN_802559f0();
  dVar13 = DOUBLE_80577b98;
  fVar3 = FLOAT_80577b70;
  fVar1 = FLOAT_80577b6c;
  fVar2 = FLOAT_80577b68;
  uVar5 = (undefined4)((ulonglong)uVar28 >> 0x20);
  iVar6 = (int)uVar28;
  local_170 = 0x43300000;
  local_168 = 0x43300000;
  if (0 < (int)param_4) {
    dVar15 = (double)*param_6;
    if ((double)(float)ABS(dVar15) <= (double)FLOAT_80577b60) {
      dVar15 = (double)FLOAT_80577b60;
    }
    dVar17 = (double)param_6[4];
    if ((double)(float)ABS(dVar17) <= (double)FLOAT_80577b60) {
      dVar17 = (double)FLOAT_80577b60;
    }
    if ((param_5 & 0x2000000) == 0) {
      dVar14 = (double)param_6[5];
      if ((double)(float)ABS(dVar14) <= (double)FLOAT_80577b60) {
        dVar14 = (double)FLOAT_80577b60;
      }
    }
    else {
      dVar14 = dVar15;
    }
    dVar12 = (double)FLOAT_80577b64;
    if ((param_5 & 0x40000) == 0) {
      uVar8 = *(int *)(iVar6 + 0xec) * 0x343fd + 0x269ec3;
      uStack_16c = uVar8 >> 0x10;
      *(uint *)(iVar6 + 0xec) = uVar8;
      fVar1 = fVar1 * fVar3 * ((float)((double)CONCAT44(0x43300000,uStack_16c) - dVar13) / fVar2);
    }
    else {
      fVar1 = param_6[2];
    }
    dVar11 = (double)fVar1;
    uVar8 = param_5 & 0x20000;
    dVar13 = dVar12;
    dVar27 = extraout_f1;
    if (uVar8 != 0) {
      dVar12 = thunk_FUN_8025f54c((double)(param_6[3] - param_6[2]),DOUBLE_80577b78);
      if (((float)dVar12 < FLOAT_80577b80) || (FLOAT_80577b84 < (float)dVar12)) {
        uStack_164 = (uint)*(ushort *)(iVar6 + 0x32);
        dVar12 = (double)((param_6[3] - param_6[2]) /
                         (float)((double)CONCAT44(local_168,uStack_164) - DOUBLE_80577b98));
      }
      else {
        uVar9 = *(ushort *)(iVar6 + 0x32) - 1;
        uStack_16c = uVar9 ^ 0x80000000;
        dVar12 = (double)((param_6[3] - param_6[2]) /
                         (float)((double)(CONCAT44(local_170,uVar9) ^ 0x80000000) - DOUBLE_80577ba0)
                         );
      }
    }
    uVar9 = param_4;
    if (uVar8 != 0) {
      uVar9 = param_4 * param_4;
    }
    local_160 = (double)FLOAT_80577b90;
    dVar10 = (double)FLOAT_80577b64;
    local_158 = (double)FLOAT_80577b94;
    dVar20 = (double)FLOAT_80577b68;
    dVar21 = (double)FLOAT_80577b70;
    dVar22 = (double)FLOAT_80577b6c;
    dVar18 = (double)FLOAT_80577b88;
    dVar23 = (double)FLOAT_80577b8c;
    dVar19 = DOUBLE_80577b98;
    dVar24 = dVar10;
    dVar25 = dVar10;
    dVar26 = DOUBLE_80577ba0;
    for (iVar7 = 0; iVar7 < (int)uVar9; iVar7 = iVar7 + 1) {
      dVar16 = (double)((float)(dVar18 - (double)param_6[1]) / (float)(dVar18 + (double)param_6[1]))
      ;
      if (uVar8 == 0) {
        uVar4 = *(int *)(iVar6 + 0xec) * 0x343fd + 0x269ec3;
        *(uint *)(iVar6 + 0xec) = uVar4;
        uStack_164 = uVar4 >> 0x10;
        fVar1 = param_6[3];
        uVar4 = uVar4 * 0x343fd + 0x269ec3;
        fVar2 = param_6[2];
        uStack_16c = uVar4 >> 0x10;
        *(uint *)(iVar6 + 0xec) = uVar4;
        dVar13 = (double)((fVar1 - fVar2) *
                         (float)((double)(float)((double)CONCAT44(local_168,uStack_164) - dVar19) /
                                dVar20));
        dVar10 = (double)(float)(dVar22 * (double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_170,uStack_16c) - dVar19) /
                                                  dVar20)));
      }
      FUN_80320a58((double)(float)(dVar11 + dVar13),&local_1cc,&local_1d0);
      FUN_80320a58(dVar10,&local_1d4,&local_1d8);
      local_194 = (float)(dVar17 * (double)local_1d4);
      local_198 = (float)(dVar15 * (double)(local_1cc +
                                           local_1cc * (float)(dVar16 * (double)local_1d8))) /
                  (float)(dVar23 + dVar16);
      local_190 = (float)(dVar14 * (double)(local_1d0 * (float)(-dVar16 * (double)local_1d8) -
                                           local_1d0)) / (float)(dVar23 + dVar16);
      local_180 = local_198;
      local_17c = local_194;
      local_178 = local_190;
      FUN_80320984(&local_198,&local_198);
      local_1a0 = (float)dVar24;
      local_1a4 = local_180;
      local_19c = local_178;
      FUN_80320984(&local_1a4,&local_1a4);
      if (dVar25 == dVar16) {
        local_1b0 = local_1cc * (float)(dVar15 * (double)local_1d8);
        local_1a8 = local_1d0 * (float)(-dVar14 * (double)local_1d8);
      }
      else {
        local_1b0 = (float)(dVar15 * (double)(local_1cc * (float)(dVar16 * (double)local_1d8))) /
                    (float)(dVar23 + dVar16);
        local_1a8 = (float)(dVar14 * (double)(local_1d0 * (float)(-dVar16 * (double)local_1d8))) /
                    (float)(dVar23 + dVar16);
      }
      local_1ac = (float)(dVar17 * (double)local_1d4);
      FUN_80320984(&local_1b0,&local_1b0);
      FUN_80321050(uVar5,&local_18c,iVar6,&local_180,&local_1b0,&local_198,&local_1a4);
      uVar4 = *(int *)(iVar6 + 0xec) * 0x343fd + 0x269ec3;
      uStack_164 = uVar4 >> 0x10;
      *(uint *)(iVar6 + 0xec) = uVar4;
      dVar16 = (double)(float)((double)(float)((double)CONCAT44(local_168,uStack_164) - dVar19) /
                              dVar20);
      local_1c8 = local_18c;
      local_1c4 = local_188;
      local_1c0 = local_184;
      local_1bc = local_180;
      local_1b8 = local_17c;
      local_1b4 = local_178;
      uVar4 = FUN_80321518(dVar27,uVar5,param_7,iVar6);
      uStack_16c = (int)*(char *)(iVar6 + 0x67) ^ 0x80000000;
      (**(code **)(*(int *)(param_3 + 0x1c) + 0x14))
                ((double)(float)(dVar23 + (double)(float)((double)(float)(local_160 *
                                                                         (double)(float)((double)(
                                                  CONCAT44(local_170,(int)*(char *)(iVar6 + 0x67)) ^
                                                  0x80000000) - dVar26)) * dVar16)),param_3,
                 uVar4 & 0xffff,&local_1bc,&local_1c8,param_8,iVar6 + 0xfc,
                 *(undefined4 *)(iVar6 + 0xf8),*(undefined2 *)(iVar6 + 0xe8));
      if (uVar8 != 0) {
        if (iVar7 + 1 == ((iVar7 + 1) / (int)param_4) * param_4) {
          dVar13 = (double)(float)(dVar13 + dVar12);
          dVar10 = (double)FLOAT_80577b64;
        }
        else {
          uStack_164 = param_4 ^ 0x80000000;
          dVar10 = (double)(float)(dVar10 + (double)(float)(local_158 /
                                                           (double)(float)((double)(CONCAT44(
                                                  local_168,param_4) ^ 0x80000000) - dVar26)));
        }
      }
    }
  }
  FUN_80255a3c();
  return;
}



// ===== 80323cc0 FUN_80323cc0 =====

/* WARNING: Removing unreachable block (ram,0x80323fe0) */
/* WARNING: Removing unreachable block (ram,0x80323e30) */
/* WARNING: Removing unreachable block (ram,0x80323d2c) */
/* WARNING: Removing unreachable block (ram,0x80323cd0) */

void FUN_80323cc0(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 uint param_6,undefined4 param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  double extraout_f1;
  double in_f31;
  double dVar7;
  double dVar8;
  double in_ps31_1;
  undefined8 uVar9;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar9 = FUN_80255a04();
  uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
  pfVar6 = (float *)uVar9;
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  dVar7 = extraout_f1;
  FUN_80320984(param_3,param_3);
  dVar8 = DOUBLE_80577bc0;
  fVar3 = FLOAT_80577bb4;
  fVar2 = FLOAT_80577bb0;
  fVar1 = FLOAT_80577bac;
  local_58 = *pfVar6;
  local_54 = pfVar6[1];
  local_50 = pfVar6[2];
  if (local_50 * local_50 + local_58 * local_58 + local_54 * local_54 <= FLOAT_80577ba8) {
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    *(uint *)(param_4 + 0xec) = uVar5;
    local_58 = fVar2 * ((float)((double)CONCAT44(local_48,uVar5 >> 0x10) - dVar8) / fVar1) - fVar3;
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    uStack_3c = uVar5 >> 0x10;
    *(uint *)(param_4 + 0xec) = uVar5;
    local_54 = fVar2 * ((float)((double)CONCAT44(local_40,uStack_3c) - dVar8) / fVar1) - fVar3;
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    uStack_44 = uVar5 >> 0x10;
    *(uint *)(param_4 + 0xec) = uVar5;
    local_50 = fVar2 * ((float)((double)CONCAT44(local_48,uStack_44) - dVar8) / fVar1) - fVar3;
  }
  FUN_80320984(&local_58,&local_58);
  dVar8 = DOUBLE_80577bc0;
  fVar3 = FLOAT_80577bb4;
  fVar2 = FLOAT_80577bb0;
  fVar1 = FLOAT_80577bac;
  local_64 = *pfVar6;
  local_5c = pfVar6[2];
  local_60 = FLOAT_80577bb8;
  if (local_5c * local_5c + local_64 * local_64 + FLOAT_80577bb8 * FLOAT_80577bb8 <= FLOAT_80577ba8)
  {
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    uStack_3c = uVar5 >> 0x10;
    *(uint *)(param_4 + 0xec) = uVar5;
    local_64 = fVar2 * ((float)((double)CONCAT44(local_40,uStack_3c) - dVar8) / fVar1) - fVar3;
    uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
    uStack_44 = uVar5 >> 0x10;
    *(uint *)(param_4 + 0xec) = uVar5;
    local_5c = fVar2 * ((float)((double)CONCAT44(local_48,uStack_44) - dVar8) / fVar1) - fVar3;
  }
  FUN_80320984(&local_64,&local_64);
  FUN_80321050(uVar4,&local_70,param_4,pfVar6,param_3,&local_58,&local_64);
  dVar8 = DOUBLE_80577bc0;
  fVar1 = FLOAT_80577bac;
  uVar5 = *(int *)(param_4 + 0xec) * 0x343fd + 0x269ec3;
  uStack_3c = uVar5 >> 0x10;
  *(uint *)(param_4 + 0xec) = uVar5;
  local_88 = local_70;
  dVar8 = (double)((float)((double)CONCAT44(local_40,uStack_3c) - dVar8) / fVar1);
  local_84 = local_6c;
  local_80 = local_68;
  local_7c = *pfVar6;
  local_78 = pfVar6[1];
  local_74 = pfVar6[2];
  uVar5 = FUN_80321518(dVar7,uVar4,param_6,param_4);
  uStack_44 = (int)*(char *)(param_4 + 0x67) ^ 0x80000000;
  (**(code **)(*(int *)(param_5 + 0x1c) + 0x14))
            ((double)(FLOAT_80577bb4 +
                     (float)((double)(FLOAT_80577bbc *
                                     (float)((double)(CONCAT44(local_48,(int)*(char *)(param_4 +
                                                                                      0x67)) ^
                                                     0x80000000) - DOUBLE_80577bc8)) * dVar8)),
             param_5,uVar5 & 0xffff,&local_7c,&local_88,param_7,param_4 + 0xfc,
             *(undefined4 *)(param_4 + 0xf8),*(undefined2 *)(param_4 + 0xe8));
  FUN_80255a50();
  return;
}



// ===== 80324000 FUN_80324000 =====

/* WARNING: Removing unreachable block (ram,0x803258c8) */
/* WARNING: Removing unreachable block (ram,0x803258c0) */
/* WARNING: Removing unreachable block (ram,0x803258b8) */
/* WARNING: Removing unreachable block (ram,0x803258b0) */
/* WARNING: Removing unreachable block (ram,0x803258a8) */
/* WARNING: Removing unreachable block (ram,0x803258a0) */
/* WARNING: Removing unreachable block (ram,0x80325898) */
/* WARNING: Removing unreachable block (ram,0x80325890) */
/* WARNING: Removing unreachable block (ram,0x80325888) */
/* WARNING: Removing unreachable block (ram,0x80325880) */
/* WARNING: Removing unreachable block (ram,0x80325878) */
/* WARNING: Removing unreachable block (ram,0x80325870) */
/* WARNING: Removing unreachable block (ram,0x80325868) */
/* WARNING: Removing unreachable block (ram,0x80325860) */
/* WARNING: Removing unreachable block (ram,0x80325858) */
/* WARNING: Removing unreachable block (ram,0x80325850) */
/* WARNING: Removing unreachable block (ram,0x80325848) */
/* WARNING: Removing unreachable block (ram,0x80325840) */
/* WARNING: Removing unreachable block (ram,0x80324098) */
/* WARNING: Removing unreachable block (ram,0x80324090) */
/* WARNING: Removing unreachable block (ram,0x80324088) */
/* WARNING: Removing unreachable block (ram,0x80324080) */
/* WARNING: Removing unreachable block (ram,0x80324078) */
/* WARNING: Removing unreachable block (ram,0x80324070) */
/* WARNING: Removing unreachable block (ram,0x80324068) */
/* WARNING: Removing unreachable block (ram,0x80324060) */
/* WARNING: Removing unreachable block (ram,0x80324058) */
/* WARNING: Removing unreachable block (ram,0x80324050) */
/* WARNING: Removing unreachable block (ram,0x80324048) */
/* WARNING: Removing unreachable block (ram,0x80324040) */
/* WARNING: Removing unreachable block (ram,0x80324038) */
/* WARNING: Removing unreachable block (ram,0x80324030) */
/* WARNING: Removing unreachable block (ram,0x80324028) */
/* WARNING: Removing unreachable block (ram,0x80324020) */
/* WARNING: Removing unreachable block (ram,0x80324018) */
/* WARNING: Removing unreachable block (ram,0x80324010) */
/* WARNING: Removing unreachable block (ram,0x8032504c) */

void FUN_80324000(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                 float *param_6,uint param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double in_f14;
  double in_f15;
  double in_f16;
  double dVar19;
  double in_f17;
  double dVar20;
  double in_f18;
  double dVar21;
  double in_f19;
  double dVar22;
  double in_f20;
  double in_f21;
  double in_f22;
  double dVar23;
  double in_f23;
  double in_f24;
  double dVar24;
  double dVar25;
  double in_f25;
  double in_f26;
  double dVar26;
  double in_f27;
  double dVar27;
  double in_f28;
  double dVar28;
  double in_f29;
  double dVar29;
  double in_f30;
  double dVar30;
  double in_f31;
  double dVar31;
  double in_ps14_1;
  double in_ps15_1;
  double in_ps16_1;
  double in_ps17_1;
  double in_ps18_1;
  double in_ps19_1;
  double in_ps20_1;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar32;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  undefined4 local_180;
  uint uStack_17c;
  undefined4 local_178;
  uint uStack_174;
  float local_170;
  float local_16c;
  double local_168;
  float local_118;
  float fStack_114;
  float local_108;
  float fStack_104;
  float local_f8;
  float fStack_f4;
  float local_e8;
  float fStack_e4;
  float local_d8;
  float fStack_d4;
  float local_c8;
  float fStack_c4;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  local_c8 = (float)in_f19;
  fStack_c4 = (float)in_ps19_1;
  local_d8 = (float)in_f18;
  fStack_d4 = (float)in_ps18_1;
  local_e8 = (float)in_f17;
  fStack_e4 = (float)in_ps17_1;
  local_f8 = (float)in_f16;
  fStack_f4 = (float)in_ps16_1;
  local_108 = (float)in_f15;
  fStack_104 = (float)in_ps15_1;
  local_118 = (float)in_f14;
  fStack_114 = (float)in_ps14_1;
  uVar32 = FUN_802559e4();
  uVar4 = (undefined4)((ulonglong)uVar32 >> 0x20);
  iVar5 = (int)uVar32;
  local_180 = 0x43300000;
  local_178 = 0x43300000;
  if (0 < (int)param_4) {
    local_16c = *param_6;
    dVar31 = (double)local_16c;
    if ((param_5 & 0x2000000) == 0) {
      local_16c = param_6[1];
      dVar30 = (double)param_6[2];
    }
    else {
      dVar30 = dVar31;
    }
    if (dVar31 < (double)FLOAT_80577bd0) {
      dVar31 = (double)FLOAT_80577bd0;
    }
    if (local_16c < FLOAT_80577bd0) {
      local_16c = FLOAT_80577bd0;
    }
    if (dVar30 < (double)FLOAT_80577bd0) {
      dVar30 = (double)FLOAT_80577bd0;
    }
    if (FLOAT_80577bb8 == param_6[3]) {
      fVar1 = FLOAT_80577bd0;
    }
    else {
      fVar1 = FLOAT_80577bbc * param_6[3];
    }
    dVar29 = (double)fVar1;
    dVar27 = (double)*(float *)(iVar5 + 0x78);
    dVar28 = (double)(float)((double)FLOAT_80577bb4 - dVar29);
    if ((double)ABS((float)(dVar27 - (double)FLOAT_80577bd4)) < (double)FLOAT_80577bd8) {
      dVar27 = (double)(float)(dVar27 - (double)FLOAT_80577bd8);
    }
    if ((param_5 & 0x20000) == 0) {
      dVar21 = (double)FLOAT_80577bb0;
      dVar22 = (double)FLOAT_80577bdc;
      dVar25 = (double)FLOAT_80577bb4;
      dVar20 = (double)FLOAT_80577bac;
      dVar17 = (double)FLOAT_80577bb8;
      dVar16 = DOUBLE_80577bc0;
      for (iVar7 = 0; iVar7 < (int)param_4; iVar7 = iVar7 + 1) {
        if (dVar17 == dVar29) {
          uVar9 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
          *(uint *)(iVar5 + 0xec) = uVar9;
          uVar10 = uVar9 * 0x343fd + 0x269ec3;
          *(uint *)(iVar5 + 0xec) = uVar10;
          uStack_174 = uVar10 >> 0x10;
          uVar10 = uVar10 * 0x343fd + 0x269ec3;
          uStack_17c = uVar10 >> 0x10;
          *(uint *)(iVar5 + 0xec) = uVar10;
          in_f24 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((double)
                                                  CONCAT44(local_180,uStack_17c) - dVar16) / dVar20)
                                                  ) - dVar25);
          in_f25 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((double)
                                                  CONCAT44(local_178,uStack_174) - dVar16) / dVar20)
                                                  ) - dVar25);
          in_f26 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((double)
                                                  CONCAT44(local_180,uVar9 >> 0x10) - dVar16) /
                                                  dVar20)) - dVar25);
        }
        else if (dVar25 == dVar29) {
          uVar10 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
          *(uint *)(iVar5 + 0xec) = uVar10;
          uVar9 = (uVar10 >> 0x10) % 6;
          if (uVar9 == 3) {
            in_f25 = (double)FLOAT_80577bdc;
            uVar9 = uVar10 * 0x343fd + 0x269ec3;
            *(uint *)(iVar5 + 0xec) = uVar9;
            uStack_174 = uVar9 >> 0x10;
            uVar9 = uVar9 * 0x343fd + 0x269ec3;
            uStack_17c = uVar9 >> 0x10;
            *(uint *)(iVar5 + 0xec) = uVar9;
            in_f26 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_178,uStack_174) - dVar16) /
                                                  dVar20)) - dVar25);
            in_f24 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_180,uStack_17c) - dVar16) /
                                                  dVar20)) - dVar25);
          }
          else if (uVar9 < 3) {
            if (uVar9 == 1) {
              in_f24 = (double)FLOAT_80577bdc;
              uVar9 = uVar10 * 0x343fd + 0x269ec3;
              *(uint *)(iVar5 + 0xec) = uVar9;
              uStack_174 = uVar9 >> 0x10;
              uVar9 = uVar9 * 0x343fd + 0x269ec3;
              uStack_17c = uVar9 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar9;
              in_f25 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_180,uStack_17c) - dVar16) /
                                                  dVar20)) - dVar25);
              in_f26 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_178,uStack_174) - dVar16) /
                                                  dVar20)) - dVar25);
            }
            else if (uVar9 == 0) {
              uVar9 = uVar10 * 0x343fd + 0x269ec3;
              *(uint *)(iVar5 + 0xec) = uVar9;
              uStack_174 = uVar9 >> 0x10;
              uVar9 = uVar9 * 0x343fd + 0x269ec3;
              uStack_17c = uVar9 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar9;
              in_f24 = dVar25;
              in_f25 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_180,uStack_17c) - dVar16) /
                                                  dVar20)) - dVar25);
              in_f26 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_178,uStack_174) - dVar16) /
                                                  dVar20)) - dVar25);
            }
            else {
              uVar9 = uVar10 * 0x343fd + 0x269ec3;
              *(uint *)(iVar5 + 0xec) = uVar9;
              uStack_174 = uVar9 >> 0x10;
              uVar9 = uVar9 * 0x343fd + 0x269ec3;
              uStack_17c = uVar9 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar9;
              in_f24 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_180,uStack_17c) - dVar16) /
                                                  dVar20)) - dVar25);
              in_f25 = dVar25;
              in_f26 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_178,uStack_174) - dVar16) /
                                                  dVar20)) - dVar25);
            }
          }
          else if (uVar9 == 5) {
            in_f26 = (double)FLOAT_80577bdc;
            uVar9 = uVar10 * 0x343fd + 0x269ec3;
            *(uint *)(iVar5 + 0xec) = uVar9;
            uStack_174 = uVar9 >> 0x10;
            uVar9 = uVar9 * 0x343fd + 0x269ec3;
            uStack_17c = uVar9 >> 0x10;
            *(uint *)(iVar5 + 0xec) = uVar9;
            in_f25 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_178,uStack_174) - dVar16) /
                                                  dVar20)) - dVar25);
            in_f24 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_180,uStack_17c) - dVar16) /
                                                  dVar20)) - dVar25);
          }
          else if (uVar9 < 5) {
            uVar9 = uVar10 * 0x343fd + 0x269ec3;
            *(uint *)(iVar5 + 0xec) = uVar9;
            uStack_174 = uVar9 >> 0x10;
            uVar9 = uVar9 * 0x343fd + 0x269ec3;
            uStack_17c = uVar9 >> 0x10;
            *(uint *)(iVar5 + 0xec) = uVar9;
            in_f25 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_178,uStack_174) - dVar16) /
                                                  dVar20)) - dVar25);
            in_f24 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_180,uStack_17c) - dVar16) /
                                                  dVar20)) - dVar25);
            in_f26 = dVar25;
          }
        }
        else {
          dVar23 = (double)(float)(dVar31 * (double)local_16c);
          uVar9 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
          fVar1 = (float)(dVar30 * (double)(float)(dVar28 * dVar23));
          *(uint *)(iVar5 + 0xec) = uVar9;
          fVar2 = fVar1 + (float)(dVar28 * (double)(float)(dVar30 * (double)(float)(dVar29 * dVar23)
                                                          ));
          fVar3 = ((float)(dVar29 * (double)(float)(dVar30 * (double)(float)(dVar29 * (double)(float
                                                  )((double)local_16c *
                                                   (double)(float)(dVar31 * dVar28))))) + fVar2) *
                  (float)((double)(float)((double)CONCAT44(local_178,uVar9 >> 0x10) - dVar16) /
                         dVar20);
          if (fVar1 <= fVar3) {
            if (fVar2 <= fVar3) {
              uVar9 = uVar9 * 0x343fd + 0x269ec3;
              *(uint *)(iVar5 + 0xec) = uVar9;
              dVar24 = (double)(float)(dVar28 * (double)(float)((double)(float)(dVar21 * (double)(
                                                  float)((double)(float)((double)CONCAT44(local_180,
                                                                                          uVar9 >> 
                                                  0x10) - dVar16) / dVar20)) - dVar25));
              dVar23 = dVar22;
              if (dVar17 <= dVar24) {
                dVar23 = dVar25;
              }
              in_f26 = (double)(float)(dVar23 - dVar24);
              uVar9 = uVar9 * 0x343fd + 0x269ec3;
              *(uint *)(iVar5 + 0xec) = uVar9;
              uStack_174 = uVar9 >> 0x10;
              uVar9 = uVar9 * 0x343fd + 0x269ec3;
              uStack_17c = uVar9 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar9;
              in_f25 = (double)(float)(dVar29 * (double)(float)((double)(float)(dVar21 * (double)(
                                                  float)((double)(float)((double)CONCAT44(local_178,
                                                                                          uStack_174
                                                                                         ) - dVar16)
                                                        / dVar20)) - dVar25));
              in_f24 = (double)(float)(dVar29 * (double)(float)((double)(float)(dVar21 * (double)(
                                                  float)((double)(float)((double)CONCAT44(local_180,
                                                                                          uStack_17c
                                                                                         ) - dVar16)
                                                        / dVar20)) - dVar25));
            }
            else {
              uVar9 = uVar9 * 0x343fd + 0x269ec3;
              *(uint *)(iVar5 + 0xec) = uVar9;
              uVar10 = uVar9 * 0x343fd + 0x269ec3;
              *(uint *)(iVar5 + 0xec) = uVar10;
              uStack_17c = uVar10 >> 0x10;
              uVar10 = uVar10 * 0x343fd + 0x269ec3;
              uStack_174 = uVar10 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar10;
              in_f26 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_178,uVar9 >> 0x10) - dVar16)
                                                  / dVar20)) - dVar25);
              in_f25 = (double)(float)(dVar29 * (double)(float)((double)(float)(dVar21 * (double)(
                                                  float)((double)(float)((double)CONCAT44(local_180,
                                                                                          uStack_17c
                                                                                         ) - dVar16)
                                                        / dVar20)) - dVar25));
              dVar23 = (double)(float)(dVar28 * (double)(float)((double)(float)(dVar21 * (double)(
                                                  float)((double)(float)((double)CONCAT44(local_178,
                                                                                          uStack_174
                                                                                         ) - dVar16)
                                                        / dVar20)) - dVar25));
              if (dVar23 < dVar17) {
                in_f24 = (double)(float)(dVar22 - dVar23);
              }
              else {
                in_f24 = (double)(float)(dVar25 - dVar23);
              }
            }
          }
          else {
            uVar9 = uVar9 * 0x343fd + 0x269ec3;
            *(uint *)(iVar5 + 0xec) = uVar9;
            uVar10 = uVar9 * 0x343fd + 0x269ec3;
            uStack_174 = uVar10 >> 0x10;
            *(uint *)(iVar5 + 0xec) = uVar10;
            in_f26 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_180,uVar9 >> 0x10) - dVar16)
                                                  / dVar20)) - dVar25);
            dVar24 = (double)(float)(dVar28 * (double)(float)((double)(float)(dVar21 * (double)(
                                                  float)((double)(float)((double)CONCAT44(local_178,
                                                                                          uStack_174
                                                                                         ) - dVar16)
                                                        / dVar20)) - dVar25));
            dVar23 = dVar22;
            if (dVar17 <= dVar24) {
              dVar23 = dVar25;
            }
            in_f25 = (double)(float)(dVar23 - dVar24);
            uVar9 = uVar10 * 0x343fd + 0x269ec3;
            uStack_17c = uVar9 >> 0x10;
            *(uint *)(iVar5 + 0xec) = uVar9;
            in_f24 = (double)(float)((double)(float)(dVar21 * (double)(float)((double)(float)((
                                                  double)CONCAT44(local_180,uStack_17c) - dVar16) /
                                                  dVar20)) - dVar25);
          }
        }
        local_228 = (float)dVar17;
        local_224 = (float)dVar17;
        local_220 = (float)dVar17;
        if (((in_f25 < dVar17) || (in_f25 < (double)(float)ABS(in_f26))) ||
           (in_f25 < (double)(float)ABS(in_f24))) {
          if (((dVar17 <= in_f25) || (-in_f25 < (double)(float)ABS(in_f26))) ||
             (-in_f25 < (double)(float)ABS(in_f24))) {
            if (((in_f26 < dVar17) || (in_f26 < (double)(float)ABS(in_f25))) ||
               (in_f26 < (double)(float)ABS(in_f24))) {
              if (((dVar17 <= in_f26) || (-in_f26 < (double)(float)ABS(in_f25))) ||
                 (-in_f26 < (double)(float)ABS(in_f24))) {
                if (in_f24 < dVar17) {
                  local_220 = (float)dVar22;
                }
                else {
                  local_220 = (float)dVar25;
                }
              }
              else {
                local_228 = (float)dVar22;
              }
            }
            else {
              local_228 = (float)dVar25;
            }
          }
          else {
            local_224 = (float)dVar22;
          }
        }
        else {
          local_224 = (float)dVar25;
        }
        local_21c = (float)(in_f26 * dVar31);
        local_214 = (float)(in_f24 * dVar30);
        local_218 = (float)(in_f25 * (double)local_16c);
        dVar23 = dVar17;
        if (dVar17 != dVar27) {
          if (dVar17 == (double)local_228) {
            if (dVar17 == (double)local_224) {
              dVar23 = (double)ABS(local_21c);
              if (dVar23 <= (double)ABS(local_218)) {
                dVar23 = (double)ABS(local_218);
              }
              dVar23 = FUN_80262be8((double)(float)(dVar23 * dVar27));
              local_228 = local_21c;
              dVar24 = (double)(float)(1.0 / (double)(float)dVar23);
              local_224 = local_218;
              dVar18 = (double)(local_21c * local_21c + local_218 * local_218);
              dVar24 = -((double)(float)dVar23 * dVar24 * dVar24 - (dVar24 + dVar24));
              dVar23 = dVar17;
              if (dVar17 < dVar18) {
                dVar17 = FUN_802eff54(dVar18);
                dVar17 = (double)(float)(dVar18 * dVar17);
              }
              local_220 = local_220 * (float)(dVar24 * dVar17);
            }
            else {
              dVar23 = (double)ABS(local_21c);
              if (dVar23 <= (double)ABS(local_214)) {
                dVar23 = (double)ABS(local_214);
              }
              dVar23 = FUN_80262be8((double)(float)(dVar23 * dVar27));
              local_228 = local_21c;
              dVar24 = (double)(float)(1.0 / (double)(float)dVar23);
              dVar18 = (double)(local_21c * local_21c + local_214 * local_214);
              dVar24 = -((double)(float)dVar23 * dVar24 * dVar24 - (dVar24 + dVar24));
              dVar23 = dVar17;
              if (dVar17 < dVar18) {
                dVar17 = FUN_802eff54(dVar18);
                dVar17 = (double)(float)(dVar18 * dVar17);
              }
              local_224 = local_224 * (float)(dVar24 * dVar17);
              local_220 = local_214;
            }
          }
          else {
            dVar23 = (double)ABS(local_218);
            if (dVar23 <= (double)ABS(local_214)) {
              dVar23 = (double)ABS(local_214);
            }
            dVar23 = FUN_80262be8((double)(float)(dVar23 * dVar27));
            dVar24 = (double)(float)(1.0 / (double)(float)dVar23);
            dVar18 = (double)(local_218 * local_218 + local_214 * local_214);
            dVar24 = -((double)(float)dVar23 * dVar24 * dVar24 - (dVar24 + dVar24));
            dVar23 = dVar17;
            if (dVar17 < dVar18) {
              dVar17 = FUN_802eff54(dVar18);
              dVar17 = (double)(float)(dVar18 * dVar17);
            }
            local_228 = local_228 * (float)(dVar24 * dVar17);
            local_224 = local_218;
            local_220 = local_214;
          }
        }
        FUN_80323cc0(uVar4,&local_21c,&local_228,iVar5,param_3,param_7,param_8);
        dVar17 = dVar23;
      }
    }
    else {
      uStack_17c = param_4 + 1 ^ 0x80000000;
      uVar12 = (int)param_4 / 2 + 1;
      uVar9 = 0;
      dVar29 = (double)(FLOAT_80577bb0 /
                       (float)((double)CONCAT44(0x43300000,uStack_17c) - DOUBLE_80577bc8));
      uVar10 = (int)(param_4 - 1) / 2 + 1;
      if ((param_4 & 1 ^ -((int)param_4 >> 0x1f)) == -((int)param_4 >> 0x1f)) {
        uVar9 = 2;
      }
      uVar13 = param_5 & 0x1000000;
      dVar23 = -(double)local_16c;
      dVar24 = (double)FLOAT_80577bb4;
      iVar8 = 1;
      dVar22 = (double)FLOAT_80577bac;
      iVar7 = 1;
      dVar21 = (double)FLOAT_80577bd0;
      dVar20 = (double)FLOAT_80577bdc;
      dVar17 = DOUBLE_80577bc0;
      dVar16 = (double)FLOAT_80577bb8;
      dVar25 = DOUBLE_80577bc8;
      for (iVar11 = 0; iVar11 < (int)(param_4 * param_4); iVar11 = iVar11 + 1) {
        if (iVar11 != 0) {
          if (uVar9 == 2) {
            uVar10 = uVar10 + 1;
          }
          else if ((int)uVar9 < 2) {
            if (uVar9 == 0) {
              uVar10 = uVar10 - 1;
            }
            else if (-1 < (int)uVar9) {
              uVar12 = uVar12 + 1;
            }
          }
          else if ((int)uVar9 < 4) {
            uVar12 = uVar12 - 1;
          }
          iVar7 = iVar7 + -1;
          if (iVar7 < 1) {
            uVar9 = uVar9 + 1;
            if (uVar9 == 4) {
              uVar9 = 0;
            }
            iVar7 = iVar8;
            if ((uVar9 & 1 ^ uVar9 >> 0x1f) == uVar9 >> 0x1f) {
              iVar7 = iVar8 + 1;
            }
            iVar8 = iVar7;
          }
        }
        uStack_174 = uVar12 ^ 0x80000000;
        uStack_17c = uVar10 ^ 0x80000000;
        dVar26 = (double)(float)((double)(float)((double)(float)((double)(CONCAT44(local_178,uVar12)
                                                                         ^ 0x80000000) - dVar25) *
                                                dVar29) - dVar24);
        dVar14 = (double)(float)((double)(float)((double)(float)((double)(CONCAT44(local_180,uVar10)
                                                                         ^ 0x80000000) - dVar25) *
                                                dVar29) - dVar24);
        local_18c = (float)(dVar26 * dVar31);
        dVar18 = (double)(float)ABS(dVar26);
        local_184 = (float)(dVar14 * dVar30);
        if (dVar18 <= (double)(float)ABS(dVar14)) {
          dVar18 = (double)(float)ABS(dVar14);
        }
        dVar26 = (double)(float)ABS(dVar26);
        if (dVar26 <= (double)(float)ABS(dVar14)) {
          dVar26 = (double)(float)ABS(dVar14);
        }
        local_188 = (float)dVar23;
        if (dVar16 != dVar28) {
          if (uVar13 == 0) {
            uVar6 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
            uStack_17c = uVar6 >> 0x10;
            *(uint *)(iVar5 + 0xec) = uVar6;
            fVar1 = (float)((double)(float)((double)CONCAT44(local_180,uStack_17c) - dVar17) /
                           dVar22);
          }
          else {
            uVar6 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
            uStack_174 = uVar6 >> 0x10;
            *(uint *)(iVar5 + 0xec) = uVar6;
            fVar1 = (float)((double)(float)((double)CONCAT44(local_178,uStack_174) - dVar17) /
                           dVar22);
            fVar1 = fVar1 * fVar1;
          }
          local_188 = local_188 *
                      (float)(dVar24 - (double)((float)(dVar24 - dVar18) *
                                               (float)((double)fVar1 * dVar28)));
        }
        if ((dVar16 == dVar27) ||
           (((double)ABS(local_18c) < dVar21 && ((double)ABS(local_184) < dVar21)))) {
          local_198 = (float)dVar16;
          local_190 = (float)dVar16;
          dVar26 = dVar16;
          dVar18 = dVar20;
        }
        else {
          dVar18 = FUN_80262be8((double)(float)(dVar26 * dVar27));
          local_198 = local_18c;
          dVar26 = (double)(float)(1.0 / (double)(float)dVar18);
          dVar14 = (double)(local_18c * local_18c + local_184 * local_184);
          dVar18 = -((double)(float)dVar18 * dVar26 * dVar26 - (dVar26 + dVar26));
          dVar26 = dVar16;
          if (dVar16 < dVar14) {
            dVar16 = FUN_802eff54(dVar14);
            dVar16 = (double)(float)(dVar14 * dVar16);
          }
          local_190 = local_184;
          dVar18 = dVar18 * -dVar16;
        }
        local_194 = (float)dVar18;
        FUN_80323cc0(uVar4,&local_18c,&local_198,iVar5,param_3,param_7,param_8);
        dVar16 = dVar26;
      }
      local_168 = -dVar31;
      dVar25 = (double)FLOAT_80577bb8;
      dVar24 = -dVar30;
      dVar23 = (double)FLOAT_80577bb4;
      dVar22 = (double)FLOAT_80577bac;
      dVar21 = (double)FLOAT_80577bd0;
      dVar20 = (double)FLOAT_80577bdc;
      dVar17 = DOUBLE_80577bc0;
      dVar16 = DOUBLE_80577bc8;
      for (uVar9 = 1; (int)uVar9 <= (int)param_4; uVar9 = uVar9 + 1) {
        uStack_174 = uVar9 ^ 0x80000000;
        local_170 = (float)((double)(float)((double)(float)((double)(CONCAT44(local_178,uVar9) ^
                                                                    0x80000000) - dVar16) * dVar29)
                           - dVar23);
        dVar26 = (double)(local_170 * local_16c);
        dVar18 = (double)ABS(local_170);
        for (uVar10 = 1; (int)uVar10 <= (int)param_4; uVar10 = uVar10 + 1) {
          uStack_17c = uVar10 ^ 0x80000000;
          dVar15 = (double)(float)((double)(float)((double)(float)((double)(CONCAT44(local_180,
                                                                                     uVar10) ^
                                                                           0x80000000) - dVar16) *
                                                  dVar29) - dVar23);
          local_1a4 = (float)(dVar15 * dVar31);
          dVar14 = (double)(float)ABS(dVar15);
          if (dVar14 <= dVar18) {
            dVar14 = dVar18;
          }
          dVar15 = (double)(float)ABS(dVar15);
          if (dVar15 <= dVar18) {
            dVar15 = dVar18;
          }
          local_1a0 = (float)dVar26;
          local_19c = (float)dVar24;
          if (dVar25 != dVar28) {
            if (uVar13 == 0) {
              uVar12 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
              uStack_17c = uVar12 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar12;
              fVar1 = (float)((double)(float)((double)CONCAT44(local_180,uStack_17c) - dVar17) /
                             dVar22);
            }
            else {
              uVar12 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
              uStack_174 = uVar12 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar12;
              fVar1 = (float)((double)(float)((double)CONCAT44(local_178,uStack_174) - dVar17) /
                             dVar22);
              fVar1 = fVar1 * fVar1;
            }
            local_19c = local_19c *
                        (float)(dVar23 - (double)((float)(dVar23 - dVar14) *
                                                 (float)((double)fVar1 * dVar28)));
          }
          if ((dVar25 == dVar27) ||
             (((double)ABS(local_1a4) < dVar21 && ((double)ABS(local_1a0) < dVar21)))) {
            local_1b0 = (float)dVar25;
            local_1ac = (float)dVar25;
            dVar15 = dVar25;
            dVar14 = dVar20;
          }
          else {
            dVar14 = FUN_80262be8((double)(float)(dVar15 * dVar27));
            local_1b0 = local_1a4;
            dVar15 = (double)(float)(1.0 / (double)(float)dVar14);
            local_1ac = local_1a0;
            dVar19 = (double)(local_1a4 * local_1a4 + local_1a0 * local_1a0);
            dVar14 = -((double)(float)dVar14 * dVar15 * dVar15 - (dVar15 + dVar15));
            dVar15 = dVar25;
            if (dVar25 < dVar19) {
              dVar25 = FUN_802eff54(dVar19);
              dVar25 = (double)(float)(dVar19 * dVar25);
            }
            dVar14 = dVar14 * -dVar25;
          }
          local_1a8 = (float)dVar14;
          FUN_80323cc0(uVar4,&local_1a4,&local_1b0,iVar5,param_3,param_7,param_8);
          dVar25 = dVar15;
        }
        dVar18 = (double)ABS(local_170);
        for (uVar10 = 1; (int)uVar10 <= (int)param_4; uVar10 = uVar10 + 1) {
          uStack_174 = uVar10 ^ 0x80000000;
          dVar15 = (double)(float)((double)(float)((double)(float)((double)(CONCAT44(local_178,
                                                                                     uVar10) ^
                                                                           0x80000000) - dVar16) *
                                                  dVar29) - dVar23);
          local_1b4 = (float)(dVar15 * dVar30);
          dVar14 = (double)(float)ABS(dVar15);
          if (dVar14 <= dVar18) {
            dVar14 = dVar18;
          }
          dVar15 = (double)(float)ABS(dVar15);
          if (dVar15 <= dVar18) {
            dVar15 = dVar18;
          }
          local_1bc = (float)dVar31;
          local_1b8 = (float)dVar26;
          if (dVar25 != dVar28) {
            if (uVar13 == 0) {
              uVar12 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
              uStack_174 = uVar12 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar12;
              fVar1 = (float)((double)(float)((double)CONCAT44(local_178,uStack_174) - dVar17) /
                             dVar22);
            }
            else {
              uVar12 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
              uStack_17c = uVar12 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar12;
              fVar1 = (float)((double)(float)((double)CONCAT44(local_180,uStack_17c) - dVar17) /
                             dVar22);
              fVar1 = fVar1 * fVar1;
            }
            local_1bc = local_1bc *
                        (float)(dVar23 - (double)((float)(dVar23 - dVar14) *
                                                 (float)((double)fVar1 * dVar28)));
          }
          if ((dVar25 == dVar27) ||
             (((double)ABS(local_1b8) < dVar21 && ((double)ABS(local_1b4) < dVar21)))) {
            local_1c4 = (float)dVar25;
            local_1c0 = (float)dVar25;
            dVar15 = dVar25;
            dVar14 = dVar23;
          }
          else {
            dVar14 = FUN_80262be8((double)(float)(dVar15 * dVar27));
            dVar15 = (double)(float)(1.0 / (double)(float)dVar14);
            dVar19 = (double)(local_1b8 * local_1b8 + local_1b4 * local_1b4);
            dVar14 = -((double)(float)dVar14 * dVar15 * dVar15 - (dVar15 + dVar15));
            dVar15 = dVar25;
            if (dVar25 < dVar19) {
              dVar25 = FUN_802eff54(dVar19);
              dVar25 = (double)(float)(dVar19 * dVar25);
            }
            dVar14 = dVar14 * dVar25;
            local_1c4 = local_1b8;
            local_1c0 = local_1b4;
          }
          local_1c8 = (float)dVar14;
          FUN_80323cc0(uVar4,&local_1bc,&local_1c8,iVar5,param_3,param_7,param_8);
          dVar25 = dVar15;
        }
        dVar18 = (double)ABS(local_170);
        for (uVar10 = param_4; 0 < (int)uVar10; uVar10 = uVar10 - 1) {
          uStack_17c = uVar10 ^ 0x80000000;
          dVar15 = (double)(float)((double)(float)((double)(float)((double)(CONCAT44(local_180,
                                                                                     uVar10) ^
                                                                           0x80000000) - dVar16) *
                                                  dVar29) - dVar23);
          local_1d4 = (float)(dVar15 * dVar31);
          dVar14 = (double)(float)ABS(dVar15);
          if (dVar14 <= dVar18) {
            dVar14 = dVar18;
          }
          dVar15 = (double)(float)ABS(dVar15);
          if (dVar15 <= dVar18) {
            dVar15 = dVar18;
          }
          local_1d0 = (float)dVar26;
          local_1cc = (float)dVar30;
          if (dVar25 != dVar28) {
            if (uVar13 == 0) {
              uVar12 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
              uStack_17c = uVar12 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar12;
              fVar1 = (float)((double)(float)((double)CONCAT44(local_180,uStack_17c) - dVar17) /
                             dVar22);
            }
            else {
              uVar12 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
              uStack_174 = uVar12 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar12;
              fVar1 = (float)((double)(float)((double)CONCAT44(local_178,uStack_174) - dVar17) /
                             dVar22);
              fVar1 = fVar1 * fVar1;
            }
            local_1cc = local_1cc *
                        (float)(dVar23 - (double)((float)(dVar23 - dVar14) *
                                                 (float)((double)fVar1 * dVar28)));
          }
          if ((dVar25 == dVar27) ||
             (((double)ABS(local_1d4) < dVar21 && ((double)ABS(local_1d0) < dVar21)))) {
            local_1e0 = (float)dVar25;
            local_1dc = (float)dVar25;
            dVar15 = dVar25;
            dVar14 = dVar23;
          }
          else {
            dVar14 = FUN_80262be8((double)(float)(dVar15 * dVar27));
            local_1e0 = local_1d4;
            dVar15 = (double)(float)(1.0 / (double)(float)dVar14);
            local_1dc = local_1d0;
            dVar19 = (double)(local_1d4 * local_1d4 + local_1d0 * local_1d0);
            dVar14 = -((double)(float)dVar14 * dVar15 * dVar15 - (dVar15 + dVar15));
            dVar15 = dVar25;
            if (dVar25 < dVar19) {
              dVar25 = FUN_802eff54(dVar19);
              dVar25 = (double)(float)(dVar19 * dVar25);
            }
            dVar14 = dVar14 * dVar25;
          }
          local_1d8 = (float)dVar14;
          FUN_80323cc0(uVar4,&local_1d4,&local_1e0,iVar5,param_3,param_7,param_8);
          dVar25 = dVar15;
        }
        dVar18 = (double)ABS(local_170);
        for (uVar10 = param_4; 0 < (int)uVar10; uVar10 = uVar10 - 1) {
          uStack_174 = uVar10 ^ 0x80000000;
          dVar15 = (double)(float)((double)(float)((double)(float)((double)(CONCAT44(local_178,
                                                                                     uVar10) ^
                                                                           0x80000000) - dVar16) *
                                                  dVar29) - dVar23);
          local_1e4 = (float)(dVar15 * dVar30);
          dVar14 = (double)(float)ABS(dVar15);
          if (dVar14 <= dVar18) {
            dVar14 = dVar18;
          }
          dVar15 = (double)(float)ABS(dVar15);
          if (dVar15 <= dVar18) {
            dVar15 = dVar18;
          }
          local_1e8 = (float)dVar26;
          local_1ec = (float)local_168;
          if (dVar25 != dVar28) {
            if (uVar13 == 0) {
              uVar12 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
              uStack_174 = uVar12 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar12;
              fVar1 = (float)((double)(float)((double)CONCAT44(local_178,uStack_174) - dVar17) /
                             dVar22);
            }
            else {
              uVar12 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
              uStack_17c = uVar12 >> 0x10;
              *(uint *)(iVar5 + 0xec) = uVar12;
              fVar1 = (float)((double)(float)((double)CONCAT44(local_180,uStack_17c) - dVar17) /
                             dVar22);
              fVar1 = fVar1 * fVar1;
            }
            local_1ec = local_1ec *
                        (float)(dVar23 - (double)((float)(dVar23 - dVar14) *
                                                 (float)((double)fVar1 * dVar28)));
          }
          if ((dVar25 == dVar27) ||
             (((double)ABS(local_1e8) < dVar21 && ((double)ABS(local_1e4) < dVar21)))) {
            local_1f4 = (float)dVar25;
            local_1f0 = (float)dVar25;
            dVar15 = dVar25;
            dVar14 = dVar20;
          }
          else {
            dVar14 = FUN_80262be8((double)(float)(dVar15 * dVar27));
            dVar15 = (double)(float)(1.0 / (double)(float)dVar14);
            dVar19 = (double)(local_1e8 * local_1e8 + local_1e4 * local_1e4);
            dVar14 = -((double)(float)dVar14 * dVar15 * dVar15 - (dVar15 + dVar15));
            dVar15 = dVar25;
            if (dVar25 < dVar19) {
              dVar25 = FUN_802eff54(dVar19);
              dVar25 = (double)(float)(dVar19 * dVar25);
            }
            local_1f4 = local_1e8;
            dVar14 = dVar14 * -dVar25;
            local_1f0 = local_1e4;
          }
          local_1f8 = (float)dVar14;
          FUN_80323cc0(uVar4,&local_1ec,&local_1f8,iVar5,param_3,param_7,param_8);
          dVar25 = dVar15;
        }
      }
      iVar11 = param_4 - 1;
      dVar22 = (double)FLOAT_80577bb4;
      uVar10 = 1;
      uVar12 = 1;
      dVar21 = (double)FLOAT_80577bac;
      dVar20 = (double)FLOAT_80577bd0;
      uVar9 = 2;
      iVar7 = iVar11;
      dVar17 = DOUBLE_80577bc0;
      dVar16 = (double)FLOAT_80577bb8;
      dVar25 = DOUBLE_80577bc8;
      for (iVar8 = 0; iVar8 < (int)(param_4 * param_4); iVar8 = iVar8 + 1) {
        uVar6 = uVar9;
        if (iVar8 != 0) {
          if (uVar9 == 2) {
            uVar10 = uVar10 + 1;
          }
          else if ((int)uVar9 < 2) {
            if (uVar9 == 0) {
              uVar10 = uVar10 - 1;
            }
            else if (-1 < (int)uVar9) {
              uVar12 = uVar12 + 1;
            }
          }
          else if ((int)uVar9 < 4) {
            uVar12 = uVar12 - 1;
          }
          iVar7 = iVar7 + -1;
          if (iVar7 < 1) {
            uVar6 = 3;
            if (uVar9 != 0) {
              uVar6 = uVar9 - 1;
            }
            if (((uVar6 & 1 ^ -((int)uVar6 >> 0x1f)) + ((int)uVar6 >> 0x1f) == 1) &&
               ((uVar6 != 1 || (iVar11 != param_4 - 1)))) {
              iVar11 = iVar11 + -1;
            }
            iVar7 = iVar11;
          }
        }
        uStack_17c = uVar10 ^ 0x80000000;
        uStack_174 = uVar12 ^ 0x80000000;
        dVar24 = (double)(float)((double)(float)((double)(float)((double)(CONCAT44(local_180,uVar10)
                                                                         ^ 0x80000000) - dVar25) *
                                                dVar29) - dVar22);
        dVar18 = (double)(float)((double)(float)((double)(float)((double)(CONCAT44(local_178,uVar12)
                                                                         ^ 0x80000000) - dVar25) *
                                                dVar29) - dVar22);
        local_204 = (float)(dVar24 * dVar31);
        dVar23 = (double)(float)ABS(dVar24);
        local_1fc = (float)(dVar18 * dVar30);
        if (dVar23 <= (double)(float)ABS(dVar18)) {
          dVar23 = (double)(float)ABS(dVar18);
        }
        dVar24 = (double)(float)ABS(dVar24);
        if (dVar24 <= (double)(float)ABS(dVar18)) {
          dVar24 = (double)(float)ABS(dVar18);
        }
        local_200 = local_16c;
        if (dVar16 != dVar28) {
          if (uVar13 == 0) {
            uVar9 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
            uStack_174 = uVar9 >> 0x10;
            *(uint *)(iVar5 + 0xec) = uVar9;
            fVar1 = (float)((double)(float)((double)CONCAT44(local_178,uStack_174) - dVar17) /
                           dVar21);
          }
          else {
            uVar9 = *(int *)(iVar5 + 0xec) * 0x343fd + 0x269ec3;
            uStack_17c = uVar9 >> 0x10;
            *(uint *)(iVar5 + 0xec) = uVar9;
            fVar1 = (float)((double)(float)((double)CONCAT44(local_180,uStack_17c) - dVar17) /
                           dVar21);
            fVar1 = fVar1 * fVar1;
          }
          local_200 = local_16c *
                      (float)(dVar22 - (double)((float)(dVar22 - dVar23) *
                                               (float)((double)fVar1 * dVar28)));
        }
        if ((dVar16 == dVar27) ||
           (((double)ABS(local_204) < dVar20 && ((double)ABS(local_1fc) < dVar20)))) {
          local_210 = (float)dVar16;
          local_208 = (float)dVar16;
          dVar24 = dVar16;
          dVar23 = dVar22;
        }
        else {
          dVar23 = FUN_80262be8((double)(float)(dVar24 * dVar27));
          local_210 = local_204;
          dVar24 = (double)(float)(1.0 / (double)(float)dVar23);
          dVar18 = (double)(local_204 * local_204 + local_1fc * local_1fc);
          dVar23 = -((double)(float)dVar23 * dVar24 * dVar24 - (dVar24 + dVar24));
          dVar24 = dVar16;
          if (dVar16 < dVar18) {
            dVar16 = FUN_802eff54(dVar18);
            dVar16 = (double)(float)(dVar18 * dVar16);
          }
          dVar23 = dVar23 * dVar16;
          local_208 = local_1fc;
        }
        local_20c = (float)dVar23;
        FUN_80323cc0(uVar4,&local_204,&local_210,iVar5,param_3,param_7,param_8);
        uVar9 = uVar6;
        dVar16 = dVar24;
      }
    }
  }
  FUN_80255a30();
  return;
}



// ===== 803258e8 FUN_803258e8 =====

undefined * FUN_803258e8(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  
  if (DAT_80571e30 == '\0') {
    FUN_80327e1c((undefined4 *)&DAT_8056ffa0);
    FUN_802551b8(&DAT_8056ffa0,FUN_80325acc,(undefined4 *)&DAT_8056ff90);
    DAT_80571e30 = '\x01';
  }
  if (DAT_80571e31 == '\0') {
    FUN_80329eb8((undefined4 *)&DAT_80570080);
    FUN_802551b8(&DAT_80570080,FUN_80325b0c,(undefined4 *)&DAT_80570070);
    DAT_80571e31 = '\x01';
  }
  if (DAT_80571e32 == '\0') {
    FUN_8032c1ec((undefined4 *)&DAT_80570160);
    FUN_802551b8(&DAT_80570160,FUN_80325b4c,(undefined4 *)&DAT_80570150);
    DAT_80571e32 = '\x01';
  }
  if (DAT_80571e33 == '\0') {
    FUN_8032cbcc((undefined4 *)&DAT_80570240);
    FUN_802551b8(&DAT_80570240,FUN_80325b8c,(undefined4 *)&DAT_80570230);
    DAT_80571e33 = '\x01';
  }
  if (DAT_80571e34 == '\0') {
    FUN_8032d1ac((undefined4 *)&DAT_80570320);
    FUN_802551b8(&DAT_80570320,FUN_80325bcc,(undefined4 *)&DAT_80570310);
    DAT_80571e34 = '\x01';
  }
  if (DAT_80571e35 == '\0') {
    FUN_8032d5fc((undefined4 *)&DAT_80570400);
    FUN_802551b8(&DAT_80570400,FUN_80325c0c,(undefined4 *)&DAT_805703f0);
    DAT_80571e35 = '\x01';
  }
  if (DAT_80571e36 == '\0') {
    FUN_80330bb0((undefined4 *)&DAT_805704e0);
    FUN_802551b8(&DAT_805704e0,FUN_80325c4c,(undefined4 *)&DAT_805704d0);
    DAT_80571e36 = '\x01';
  }
  switch(param_2) {
  case 0:
    puVar1 = &DAT_80570320;
    break;
  case 1:
    puVar1 = &DAT_80570240;
    break;
  case 2:
    puVar1 = &DAT_80570160;
    break;
  case 3:
    puVar1 = &DAT_8056ffa0;
    break;
  case 4:
    puVar1 = &DAT_80570080;
    break;
  case 5:
    puVar1 = &DAT_80570400;
    break;
  case 6:
    puVar1 = &DAT_805704e0;
    break;
  default:
    puVar1 = &DAT_8056ffa0;
  }
  return puVar1;
}



// ===== 80325acc FUN_80325acc =====

int FUN_80325acc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80325b0c FUN_80325b0c =====

int FUN_80325b0c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80325b4c FUN_80325b4c =====

int FUN_80325b4c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80325b8c FUN_80325b8c =====

int FUN_80325b8c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80325bcc FUN_80325bcc =====

int FUN_80325bcc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80325c0c FUN_80325c0c =====

int FUN_80325c0c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80325c4c FUN_80325c4c =====

int FUN_80325c4c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80325c8c FUN_80325c8c =====

void FUN_80325c8c(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  fVar5 = FLOAT_80577be4;
  fVar4 = FLOAT_80577be0;
  puVar8 = param_1 + 0xd;
  puVar7 = param_1 + 0x25;
  *param_1 = &DAT_8039db98;
  param_1[1] = 0;
  param_1[2] = fVar4;
  param_1[3] = fVar4;
  param_1[4] = fVar4;
  param_1[5] = fVar4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = fVar4;
  param_1[9] = fVar4;
  param_1[10] = fVar5;
  param_1[0xb] = fVar5;
  param_1[0xc] = fVar5;
  fVar5 = FLOAT_80577be4;
  fVar4 = FLOAT_80577be0;
  if (puVar7 <= puVar8) {
    return;
  }
  uVar9 = (int)puVar7 - (int)(param_1 + 0xd);
  uVar10 = uVar9 + 0x2f;
  iVar6 = (int)uVar10 / 0x30 + ((int)uVar10 >> 0x1f);
  uVar11 = iVar6 - (iVar6 >> 0x1f);
  uVar12 = uVar11 + 1;
  if (8 < (int)uVar12) {
    bVar3 = false;
    bVar2 = false;
    if (param_1 + 0xd <= puVar7) {
      bVar1 = true;
      if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) {
      bVar2 = true;
      if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
        bVar2 = false;
      }
      if (bVar2) {
        bVar3 = true;
      }
    }
    if (bVar3) {
      uVar9 = (uint)((int)param_1 + (0x93 - (int)puVar8)) / 0x180;
      if (puVar8 < param_1 + -0x3b) {
        do {
          *puVar8 = 0;
          puVar8[1] = fVar4;
          puVar8[2] = fVar4;
          puVar8[3] = fVar4;
          puVar8[4] = fVar4;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = fVar4;
          puVar8[8] = fVar4;
          puVar8[9] = fVar5;
          puVar8[10] = fVar5;
          puVar8[0xb] = fVar5;
          puVar8[0xc] = 0;
          puVar8[0xd] = fVar4;
          puVar8[0xe] = fVar4;
          puVar8[0xf] = fVar4;
          puVar8[0x10] = fVar4;
          puVar8[0x11] = 0;
          puVar8[0x12] = 0;
          puVar8[0x13] = fVar4;
          puVar8[0x14] = fVar4;
          puVar8[0x15] = fVar5;
          puVar8[0x16] = fVar5;
          puVar8[0x17] = fVar5;
          puVar8[0x18] = 0;
          puVar8[0x19] = fVar4;
          puVar8[0x1a] = fVar4;
          puVar8[0x1b] = fVar4;
          puVar8[0x1c] = fVar4;
          puVar8[0x1d] = 0;
          puVar8[0x1e] = 0;
          puVar8[0x1f] = fVar4;
          puVar8[0x20] = fVar4;
          puVar8[0x21] = fVar5;
          puVar8[0x22] = fVar5;
          puVar8[0x23] = fVar5;
          puVar8[0x24] = 0;
          puVar8[0x25] = fVar4;
          puVar8[0x26] = fVar4;
          puVar8[0x27] = fVar4;
          puVar8[0x28] = fVar4;
          puVar8[0x29] = 0;
          puVar8[0x2a] = 0;
          puVar8[0x2b] = fVar4;
          puVar8[0x2c] = fVar4;
          puVar8[0x2d] = fVar5;
          puVar8[0x2e] = fVar5;
          puVar8[0x2f] = fVar5;
          puVar8[0x30] = 0;
          puVar8[0x31] = fVar4;
          puVar8[0x32] = fVar4;
          puVar8[0x33] = fVar4;
          puVar8[0x34] = fVar4;
          puVar8[0x35] = 0;
          puVar8[0x36] = 0;
          puVar8[0x37] = fVar4;
          puVar8[0x38] = fVar4;
          puVar8[0x39] = fVar5;
          puVar8[0x3a] = fVar5;
          puVar8[0x3b] = fVar5;
          puVar8[0x3c] = 0;
          puVar8[0x3d] = fVar4;
          puVar8[0x3e] = fVar4;
          puVar8[0x3f] = fVar4;
          puVar8[0x40] = fVar4;
          puVar8[0x41] = 0;
          puVar8[0x42] = 0;
          puVar8[0x43] = fVar4;
          puVar8[0x44] = fVar4;
          puVar8[0x45] = fVar5;
          puVar8[0x46] = fVar5;
          puVar8[0x47] = fVar5;
          puVar8[0x48] = 0;
          puVar8[0x49] = fVar4;
          puVar8[0x4a] = fVar4;
          puVar8[0x4b] = fVar4;
          puVar8[0x4c] = fVar4;
          puVar8[0x4d] = 0;
          puVar8[0x4e] = 0;
          puVar8[0x4f] = fVar4;
          puVar8[0x50] = fVar4;
          puVar8[0x51] = fVar5;
          puVar8[0x52] = fVar5;
          puVar8[0x53] = fVar5;
          puVar8[0x54] = 0;
          puVar8[0x55] = fVar4;
          puVar8[0x56] = fVar4;
          puVar8[0x57] = fVar4;
          puVar8[0x58] = fVar4;
          puVar8[0x59] = 0;
          puVar8[0x5a] = 0;
          puVar8[0x5b] = fVar4;
          puVar8[0x5c] = fVar4;
          puVar8[0x5d] = fVar5;
          puVar8[0x5e] = fVar5;
          puVar8[0x5f] = fVar5;
          puVar8 = puVar8 + 0x60;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
    }
  }
  fVar5 = FLOAT_80577be4;
  fVar4 = FLOAT_80577be0;
  uVar9 = (uint)((int)param_1 + (0xc3 - (int)puVar8)) / 0x30;
  if (param_1 + 0x25 <= puVar8) {
    return;
  }
  do {
    *puVar8 = 0;
    puVar8[1] = fVar4;
    puVar8[2] = fVar4;
    puVar8[3] = fVar4;
    puVar8[4] = fVar4;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = fVar4;
    puVar8[8] = fVar4;
    puVar8[9] = fVar5;
    puVar8[10] = fVar5;
    puVar8[0xb] = fVar5;
    puVar8 = puVar8 + 0xc;
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0);
  return;
}



// ===== 80325f9c FUN_80325f9c =====

void FUN_80325f9c(int param_1,undefined4 param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  
  uVar1 = *param_3;
  *(undefined4 *)(param_1 + 0xc4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 200) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xcc) = 0xffffffff;
  if ((uVar1 & 0x10) != 0) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined1 *)(param_1 + 0xc0) = 1;
  }
  if ((*param_3 & 0x20) != 0) {
    *(uint *)(param_1 + 200) = (uint)*(byte *)(param_1 + 0xc0);
    *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) + 1;
  }
  if ((*param_3 & 0x40) != 0) {
    *(uint *)(param_1 + 0xcc) = (uint)*(byte *)(param_1 + 0xc0);
    *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) + 1;
  }
  FUN_8025016c((uint)*(byte *)(param_1 + 0xc0));
  FUN_8032607c(param_1,param_3,param_4);
  FUN_80326368(param_1,param_2,(int)param_3,param_4);
  return;
}



// ===== 8032607c FUN_8032607c =====

void FUN_8032607c(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined8 uVar9;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  uVar9 = FUN_80255a04();
  iVar6 = (int)((ulonglong)uVar9 >> 0x20);
  puVar2 = (ushort *)uVar9;
  FUN_802547e8(*puVar2 >> 3 & 1);
  FUN_802539bc((uint)*(byte *)((int)puVar2 + 5));
  FUN_80253720(0,0,1,2,3);
  puVar7 = puVar2;
  puVar8 = puVar2;
  for (uVar4 = 0; (int)uVar4 < (int)(uint)*(byte *)((int)puVar2 + 5); uVar4 = uVar4 + 1) {
    FUN_8025326c(uVar4);
    FUN_802533f4(uVar4,(uint)*(byte *)(puVar8 + 6),(uint)*(byte *)((int)puVar8 + 0xd),
                 (uint)*(byte *)(puVar8 + 7),(uint)*(byte *)((int)puVar8 + 0xf));
    FUN_80253434(uVar4,(uint)*(byte *)(puVar8 + 0x18),(uint)*(byte *)((int)puVar8 + 0x31),
                 (uint)*(byte *)(puVar8 + 0x19),(uint)*(byte *)((int)puVar8 + 0x33));
    FUN_80253474(uVar4,(uint)*(byte *)(puVar7 + 0xe),(uint)*(byte *)((int)puVar7 + 0x1d),
                 (uint)*(byte *)(puVar7 + 0xf),(uint)*(byte *)((int)puVar7 + 0x1f),
                 (uint)*(byte *)(puVar7 + 0x10));
    FUN_802534cc(uVar4,(uint)*(byte *)(puVar7 + 0x20),(uint)*(byte *)((int)puVar7 + 0x41),
                 (uint)*(byte *)(puVar7 + 0x21),(uint)*(byte *)((int)puVar7 + 0x43),
                 (uint)*(byte *)(puVar7 + 0x22));
    FUN_80253644(uVar4,(uint)*(byte *)((int)puVar2 + uVar4 + 0x54));
    FUN_80253694(uVar4,(uint)*(byte *)((int)puVar2 + uVar4 + 0x58));
    FUN_802536e4(uVar4,0,0);
    cVar1 = *(char *)((int)puVar2 + uVar4 + 8);
    if (cVar1 == '\0') {
      FUN_80253860(uVar4,0,0,4);
    }
    else if (cVar1 == '\x01') {
      uVar3 = *(uint *)(iVar6 + 200);
      FUN_80253860(uVar4,uVar3,uVar3,4);
    }
    else {
      FUN_80253860(uVar4,0xff,0xff,4);
    }
    puVar8 = puVar8 + 2;
    puVar7 = (ushort *)((int)puVar7 + 5);
  }
  if ((*puVar2 & 0x40) == 0) {
    FUN_8025324c(0);
  }
  else {
    FUN_8025324c(1);
    uVar4 = *(uint *)(iVar6 + 0xcc);
    FUN_80253180(0,uVar4,uVar4);
    FUN_8025307c(0,0,0);
    FUN_80252f28(1,(float *)(puVar2 + 0x48),(int)*(char *)(puVar2 + 0x54));
    bVar5 = 1;
    for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)((int)puVar2 + 5); iVar6 = iVar6 + 1) {
      if ((*(byte *)((int)puVar2 + 7) & bVar5) != 0) {
        FUN_80252ec0(iVar6,0,0,7,1,0,0,0,0,0);
      }
      bVar5 = bVar5 << 1;
    }
  }
  FUN_80253f98(*puVar2 >> 2 & 1);
  FUN_80250e3c(0);
  FUN_80250e64(0);
  FUN_80253ebc((uint)*(byte *)(puVar2 + 0x2e),(uint)*(byte *)((int)puVar2 + 0x5d),
               (uint)*(byte *)(puVar2 + 0x2f),(uint)*(byte *)((int)puVar2 + 0x5f));
  FUN_80253f64(*puVar2 & 1,(uint)*(byte *)(puVar2 + 0x38),*puVar2 >> 1 & 1);
  if ((*puVar2 & 0x1000) == 0) {
    local_30 = 0;
    FUN_802539e0((double)FLOAT_80577be4,(double)FLOAT_80577be8,(double)FLOAT_80577be4,
                 (double)FLOAT_80577be8,0,&local_30);
  }
  else {
    local_2c = *(uint *)(param_3 + 0x84);
    local_28 = local_2c;
    FUN_802539e0((double)*(float *)(param_3 + 0x74),(double)*(float *)(param_3 + 0x78),
                 (double)*(float *)(param_3 + 0x7c),(double)*(float *)(param_3 + 0x80),
                 *(uint *)(param_3 + 0x70),&local_2c);
  }
  FUN_80255a50();
  return;
}



// ===== 80326368 FUN_80326368 =====

void FUN_80326368(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  FUN_80251e90(1);
  if (*(char *)(param_4 + 0x60) == '\0') {
    FUN_80251eb4(4,0,0,0,0,0,2);
  }
  else {
    if (*(char *)(param_3 + 0x60) == '\x01') {
      uVar3 = 2;
      if (*(char *)(param_4 + 0x6c) != '\0') {
        uVar3 = 1;
      }
      FUN_80251eb4(0,1,0,0,*(uint *)(param_4 + 100),0,uVar3);
    }
    else {
      FUN_80251eb4(0,0,0,0,0,0,2);
    }
    if (*(char *)(param_3 + 0x68) == '\x01') {
      uVar3 = 2;
      if (*(char *)(param_4 + 0x6c) != '\0') {
        uVar3 = 1;
      }
      FUN_80251eb4(2,1,0,0,*(uint *)(param_4 + 0x68),0,uVar3);
    }
    else {
      FUN_80251eb4(2,0,0,0,0,0,2);
    }
  }
  FUN_80251eb4(5,0,0,0,0,0,2);
  local_14 = *(undefined1 *)(param_4 + 0x98);
  local_13 = *(undefined1 *)(param_4 + 0x99);
  local_12 = *(undefined1 *)(param_4 + 0x9a);
  local_11 = *(undefined1 *)(param_4 + 0x9b);
  FUN_80251db8(4,(uint *)&local_14);
  local_18 = *(undefined1 *)(param_4 + 0x9c);
  local_17 = *(undefined1 *)(param_4 + 0x9d);
  local_16 = *(undefined1 *)(param_4 + 0x9e);
  local_15 = *(undefined1 *)(param_4 + 0x9f);
  FUN_80251ce0(4,(uint *)&local_18);
  *(undefined1 *)(param_1 + 0xb8) = 0;
  iVar2 = 0;
  *(undefined1 *)(param_1 + 0xb9) = 0;
  *(undefined1 *)(param_1 + 0xba) = 0;
  *(undefined1 *)(param_1 + 0xbb) = 0;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined1 *)(param_1 + 0xbd) = 0;
  *(undefined1 *)(param_1 + 0xbe) = 0;
  *(undefined1 *)(param_1 + 0xbf) = 0;
  iVar4 = 3;
  do {
    bVar1 = *(byte *)(param_3 + iVar2 + 0x61);
    if (bVar1 == 4) {
      *(undefined1 *)(param_1 + 0xbb) = 1;
    }
    else if (bVar1 < 4) {
      if (bVar1 == 2) {
        *(undefined1 *)(param_1 + 0xb9) = 1;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          *(undefined1 *)(param_1 + 0xb8) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0xba) = 1;
      }
    }
    else if (bVar1 == 6) {
      *(undefined1 *)(param_1 + 0xba) = 1;
      *(undefined1 *)(param_1 + 0xbb) = 1;
    }
    else if (bVar1 < 6) {
      *(undefined1 *)(param_1 + 0xb8) = 1;
      *(undefined1 *)(param_1 + 0xb9) = 1;
    }
    bVar1 = *(byte *)(param_3 + iVar2 + 0x69);
    if (bVar1 == 4) {
      *(undefined1 *)(param_1 + 0xbf) = 1;
    }
    else if (bVar1 < 4) {
      if (bVar1 == 2) {
        *(undefined1 *)(param_1 + 0xbd) = 1;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          *(undefined1 *)(param_1 + 0xbc) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0xbe) = 1;
      }
    }
    else if (bVar1 == 6) {
      *(undefined1 *)(param_1 + 0xbe) = 1;
      *(undefined1 *)(param_1 + 0xbf) = 1;
    }
    else if (bVar1 < 6) {
      *(undefined1 *)(param_1 + 0xbc) = 1;
      *(undefined1 *)(param_1 + 0xbd) = 1;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar2 = 0;
  iVar4 = 4;
  do {
    bVar1 = *(byte *)(param_3 + iVar2 + 100);
    if (bVar1 == 4) {
      *(undefined1 *)(param_1 + 0xbb) = 1;
    }
    else if (bVar1 < 4) {
      if (bVar1 == 2) {
        *(undefined1 *)(param_1 + 0xb9) = 1;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          *(undefined1 *)(param_1 + 0xb8) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0xba) = 1;
      }
    }
    else if (bVar1 == 6) {
      *(undefined1 *)(param_1 + 0xba) = 1;
      *(undefined1 *)(param_1 + 0xbb) = 1;
    }
    else if (bVar1 < 6) {
      *(undefined1 *)(param_1 + 0xb8) = 1;
      *(undefined1 *)(param_1 + 0xb9) = 1;
    }
    bVar1 = *(byte *)(param_3 + iVar2 + 0x6c);
    if (bVar1 == 4) {
      *(undefined1 *)(param_1 + 0xbf) = 1;
    }
    else if (bVar1 < 4) {
      if (bVar1 == 2) {
        *(undefined1 *)(param_1 + 0xbd) = 1;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          *(undefined1 *)(param_1 + 0xbc) = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0xbe) = 1;
      }
    }
    else if (bVar1 == 6) {
      *(undefined1 *)(param_1 + 0xbe) = 1;
      *(undefined1 *)(param_1 + 0xbf) = 1;
    }
    else if (bVar1 < 6) {
      *(undefined1 *)(param_1 + 0xbc) = 1;
      *(undefined1 *)(param_1 + 0xbd) = 1;
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// ===== 80326730 FUN_80326730 =====

void FUN_80326730(undefined4 param_1,undefined4 param_2,ushort *param_3,int param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  byte abStack_48 [4];
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24 [9];
  
  uVar7 = FUN_80255a08();
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  iVar6 = (int)uVar7;
  if ((param_5 == 0) && (*(uint *)(iVar5 + 0xb0) == (uint)*(byte *)(iVar6 + 0x97))) {
    bVar2 = false;
  }
  else {
    bVar1 = *(byte *)((int)param_3 + 3);
    *(uint *)(iVar5 + 0xb0) = (uint)*(byte *)(iVar6 + 0x97);
    *(uint *)(iVar5 + 0xb4) = (uint)*(byte *)(iVar6 + 0x97);
    FUN_8025379c((uint)*(byte *)(param_3 + 1),(uint)*(byte *)(iVar6 + 0x97),
                 (uint)*(byte *)(param_3 + 2),(uint)bVar1,(uint)*(byte *)(iVar6 + 0x98));
    bVar2 = true;
  }
  iVar4 = FUN_80326c0c(iVar5,iVar6,(int)param_3,param_5);
  bVar3 = false;
  if ((bVar2) || (iVar4 != 0)) {
    bVar3 = true;
  }
  iVar5 = FUN_8032739c(iVar5,iVar6,param_3,param_4,param_5);
  bVar2 = false;
  if ((bVar3) && (iVar5 == 0)) {
    bVar2 = true;
  }
  if ((((*param_3 & 8) == 0) &&
      (*(char *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 200) + 0x20) + 0xbc) + 0x20) + 0xc064)
       != '\0')) && (bVar2)) {
    FUN_8024f6bc(9,&local_2c);
    FUN_8024f6bc(10,&local_38);
    FUN_8024f6bc(0xd,&local_44);
    FUN_8024fc88(0,9,&local_28,local_24,abStack_48);
    FUN_8024fc88(0,10,&local_34,&local_30,abStack_48);
    FUN_8024fc88(0,0xd,&local_40,&local_3c,abStack_48);
    FUN_80250b74(0x98,0,8);
    iVar5 = 8;
    do {
      if (local_2c != 0) {
        if (local_2c == 2) {
          DAT_cc008000._0_1_ = 0;
        }
        else if ((int)local_2c < 2) {
          if (0 < (int)local_2c) {
            if (local_28 == 1) {
              if (local_24[0] == 2) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
              else if ((int)local_24[0] < 2) {
                if (local_24[0] == 0) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
                else if (-1 < (int)local_24[0]) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
              }
              else if (local_24[0] == 4) {
                DAT_cc008000 = FLOAT_80577be4;
                DAT_cc008000 = FLOAT_80577be4;
                DAT_cc008000 = FLOAT_80577be4;
              }
              else if ((int)local_24[0] < 4) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
            }
            else if (((int)local_28 < 1) && (-1 < (int)local_28)) {
              if (local_24[0] == 2) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
              else if ((int)local_24[0] < 2) {
                if (local_24[0] == 0) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
                else if (-1 < (int)local_24[0]) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
              }
              else if (local_24[0] == 4) {
                DAT_cc008000 = FLOAT_80577be4;
                DAT_cc008000 = FLOAT_80577be4;
              }
              else if ((int)local_24[0] < 4) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
            }
          }
        }
        else if ((int)local_2c < 4) {
          DAT_cc008000._0_2_ = 0;
        }
      }
      if (local_38 != 0) {
        if (local_38 == 2) {
          DAT_cc008000._0_1_ = 0;
        }
        else if ((int)local_38 < 2) {
          if ((0 < (int)local_38) && (local_34 == 0)) {
            if (local_30 == 3) {
              DAT_cc008000._0_2_ = 0;
              DAT_cc008000._0_2_ = 0;
              DAT_cc008000._0_2_ = 0;
            }
            else if ((int)local_30 < 3) {
              if (local_30 == 1) {
                DAT_cc008000._0_1_ = 0;
                DAT_cc008000._0_1_ = 0;
                DAT_cc008000._0_1_ = 0;
              }
            }
            else if ((int)local_30 < 5) {
              DAT_cc008000 = FLOAT_80577be4;
              DAT_cc008000 = FLOAT_80577be4;
              DAT_cc008000 = FLOAT_80577be4;
            }
          }
        }
        else if ((int)local_38 < 4) {
          DAT_cc008000._0_2_ = 0;
        }
      }
      if (local_44 != 0) {
        if (local_44 == 2) {
          DAT_cc008000._0_1_ = 0;
        }
        else if ((int)local_44 < 2) {
          if (0 < (int)local_44) {
            if (local_40 == 1) {
              if (local_3c == 2) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
              else if ((int)local_3c < 2) {
                if (local_3c == 0) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
                else if (-1 < (int)local_3c) {
                  DAT_cc008000._0_1_ = 0;
                  DAT_cc008000._0_1_ = 0;
                }
              }
              else if (local_3c == 4) {
                DAT_cc008000 = FLOAT_80577be4;
                DAT_cc008000 = FLOAT_80577be4;
              }
              else if ((int)local_3c < 4) {
                DAT_cc008000._0_2_ = 0;
                DAT_cc008000._0_2_ = 0;
              }
            }
            else if (((int)local_40 < 1) && (-1 < (int)local_40)) {
              if (local_3c == 2) {
                DAT_cc008000._0_2_ = 0;
              }
              else if ((int)local_3c < 2) {
                if (local_3c == 0) {
                  DAT_cc008000._0_1_ = 0;
                }
                else if (-1 < (int)local_3c) {
                  DAT_cc008000._0_1_ = 0;
                }
              }
              else if (local_3c == 4) {
                DAT_cc008000 = FLOAT_80577be4;
              }
              else if ((int)local_3c < 4) {
                DAT_cc008000._0_2_ = 0;
              }
            }
          }
        }
        else if ((int)local_44 < 4) {
          DAT_cc008000._0_2_ = 0;
        }
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_80255a54();
  return;
}



// ===== 80326c0c FUN_80326c0c =====

void FUN_80326c0c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  
  uVar7 = FUN_80255a04();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  iVar6 = (int)uVar7;
  if (*(char *)(iVar4 + 0xb8) != '\0') {
    local_38 = *(byte *)(iVar6 + 0x20);
    local_37 = *(byte *)(iVar6 + 0x21);
    local_36 = *(byte *)(iVar6 + 0x22);
  }
  if (*(char *)(iVar4 + 0xb9) != '\0') {
    local_34 = *(byte *)(iVar6 + 0x24);
    local_33 = *(byte *)(iVar6 + 0x25);
    local_32 = *(byte *)(iVar6 + 0x26);
  }
  if (*(char *)(iVar4 + 0xba) != '\0') {
    local_30 = *(byte *)(iVar6 + 0x28);
    local_2f = *(byte *)(iVar6 + 0x29);
    local_2e = *(byte *)(iVar6 + 0x2a);
  }
  if (*(char *)(iVar4 + 0xbb) != '\0') {
    local_2c = *(byte *)(iVar6 + 0x2c);
    local_2b = *(byte *)(iVar6 + 0x2d);
    local_2a = *(byte *)(iVar6 + 0x2e);
  }
  uVar2 = 0xff;
  if (((((*(char *)(iVar4 + 0xbc) != '\0') || (*(char *)(iVar4 + 0xbd) != '\0')) ||
       (*(char *)(iVar4 + 0xbe) != '\0')) || (*(char *)(iVar4 + 0xbf) != '\0')) &&
     (*(char *)(param_3 + 0x71) != '\0')) {
    uVar2 = FUN_8031d110(iVar6);
  }
  if (*(char *)(iVar4 + 0xbc) != '\0') {
    local_35 = *(byte *)(iVar6 + 0x23);
    if ((uVar2 & 0xff) != 0xff) {
      local_35 = (byte)((uint)local_35 * (uVar2 & 0xff) + 0x80 >> 8);
    }
  }
  if (*(char *)(iVar4 + 0xbd) != '\0') {
    local_31 = *(byte *)(iVar6 + 0x27);
    if ((uVar2 & 0xff) != 0xff) {
      local_31 = (byte)((uint)local_31 * (uVar2 & 0xff) + 0x80 >> 8);
    }
  }
  if (*(char *)(iVar4 + 0xbe) != '\0') {
    local_2d = *(byte *)(iVar6 + 0x2b);
    if ((uVar2 & 0xff) != 0xff) {
      local_2d = (byte)((uint)local_2d * (uVar2 & 0xff) + 0x80 >> 8);
    }
  }
  if (*(char *)(iVar4 + 0xbf) != '\0') {
    local_29 = *(byte *)(iVar6 + 0x2f);
    if ((uVar2 & 0xff) != 0xff) {
      local_29 = (byte)((uint)local_29 * (uVar2 & 0xff) + 0x80 >> 8);
    }
  }
  if (*(char *)(*(int *)(iVar6 + 200) + 0x6c) != '\0') {
    if (((*(char *)(iVar4 + 0xb8) != '\0') || (*(char *)(iVar4 + 0xb9) != '\0')) ||
       ((*(char *)(iVar4 + 0xbc) != '\0' || (*(char *)(iVar4 + 0xbd) != '\0')))) {
      FUN_8031f22c(*(int *)(iVar6 + 200),iVar6,&local_38,&local_34);
    }
    if (((*(char *)(iVar4 + 0xba) != '\0') || (*(char *)(iVar4 + 0xbb) != '\0')) ||
       ((*(char *)(iVar4 + 0xbe) != '\0' || (*(char *)(iVar4 + 0xbf) != '\0')))) {
      FUN_8031f22c(*(undefined4 *)(iVar6 + 200),iVar6,&local_30,&local_2c);
    }
  }
  iVar5 = 0;
  iVar6 = iVar4;
  do {
    iVar3 = param_3 + iVar5;
    local_3c = 0;
    bVar1 = *(byte *)(iVar3 + 0x61);
    if ((bVar1 != 0) || (*(char *)(iVar3 + 0x69) != '\0')) {
      if (bVar1 == 4) {
        local_3c = (uint)CONCAT21(CONCAT11(local_2c,local_2b),local_2a) << 8;
      }
      else if (bVar1 < 4) {
        if (bVar1 == 2) {
          local_3c = (uint)CONCAT21(CONCAT11(local_34,local_33),local_32) << 8;
        }
        else if (bVar1 < 2) {
          if (bVar1 != 0) {
            local_3c = (uint)CONCAT21(CONCAT11(local_38,local_37),local_36) << 8;
          }
        }
        else {
          local_3c = (uint)CONCAT21(CONCAT11(local_30,local_2f),local_2e) << 8;
        }
      }
      else if (bVar1 == 6) {
        local_3c = (uint)CONCAT21(CONCAT11((char)((uint)local_30 * (uint)local_2c + 0x80 >> 8),
                                           (char)((uint)local_2f * (uint)local_2b + 0x80 >> 8)),
                                  (char)((uint)local_2e * (uint)local_2a + 0x80 >> 8)) << 8;
      }
      else if (bVar1 < 6) {
        local_3c = (uint)CONCAT21(CONCAT11((char)((uint)local_38 * (uint)local_34 + 0x80 >> 8),
                                           (char)((uint)local_37 * (uint)local_33 + 0x80 >> 8)),
                                  (char)((uint)local_36 * (uint)local_32 + 0x80 >> 8)) << 8;
      }
      bVar1 = *(byte *)(iVar3 + 0x69);
      if (bVar1 == 4) {
        local_3c = CONCAT31(local_3c._0_3_,local_29);
      }
      else if (bVar1 < 4) {
        if (bVar1 == 2) {
          local_3c = CONCAT31(local_3c._0_3_,local_31);
        }
        else if (bVar1 < 2) {
          if (bVar1 != 0) {
            local_3c = CONCAT31(local_3c._0_3_,local_35);
          }
        }
        else {
          local_3c = CONCAT31(local_3c._0_3_,local_2d);
        }
      }
      else if (bVar1 == 6) {
        local_3c = CONCAT31(local_3c._0_3_,(char)((uint)local_2d * (uint)local_29 + 0x80 >> 8));
      }
      else if (bVar1 < 6) {
        local_3c = CONCAT31(local_3c._0_3_,(char)((uint)local_35 * (uint)local_31 + 0x80 >> 8));
      }
      if ((((param_4 != 0) || (local_3c._0_1_ != *(char *)(iVar6 + 0x94))) ||
          (local_3c._1_1_ != *(char *)(iVar6 + 0x95))) ||
         ((local_3c._2_1_ != *(char *)(iVar6 + 0x96) ||
          ((local_3c & 0xff) != (uint)*(byte *)(iVar6 + 0x97))))) {
        local_44 = local_3c;
        FUN_80253524(iVar5 + 1,&local_44);
        *(char *)(iVar6 + 0x94) = local_3c._0_1_;
        *(char *)(iVar6 + 0x95) = local_3c._1_1_;
        *(char *)(iVar6 + 0x96) = local_3c._2_1_;
        *(undefined1 *)(iVar6 + 0x97) = (undefined1)local_3c;
      }
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 4;
  } while (iVar5 < 3);
  iVar6 = 0;
  do {
    iVar5 = param_3 + iVar6;
    local_40 = 0;
    bVar1 = *(byte *)(iVar5 + 100);
    if ((bVar1 != 0) || (*(char *)(iVar5 + 0x6c) != '\0')) {
      if (bVar1 == 4) {
        local_40 = (uint)CONCAT21(CONCAT11(local_2c,local_2b),local_2a) << 8;
      }
      else if (bVar1 < 4) {
        if (bVar1 == 2) {
          local_40 = (uint)CONCAT21(CONCAT11(local_34,local_33),local_32) << 8;
        }
        else if (bVar1 < 2) {
          if (bVar1 != 0) {
            local_40 = (uint)CONCAT21(CONCAT11(local_38,local_37),local_36) << 8;
          }
        }
        else {
          local_40 = (uint)CONCAT21(CONCAT11(local_30,local_2f),local_2e) << 8;
        }
      }
      else if (bVar1 == 6) {
        local_40 = (uint)CONCAT21(CONCAT11((char)((uint)local_30 * (uint)local_2c + 0x80 >> 8),
                                           (char)((uint)local_2f * (uint)local_2b + 0x80 >> 8)),
                                  (char)((uint)local_2e * (uint)local_2a + 0x80 >> 8)) << 8;
      }
      else if (bVar1 < 6) {
        local_40 = (uint)CONCAT21(CONCAT11((char)((uint)local_38 * (uint)local_34 + 0x80 >> 8),
                                           (char)((uint)local_37 * (uint)local_33 + 0x80 >> 8)),
                                  (char)((uint)local_36 * (uint)local_32 + 0x80 >> 8)) << 8;
      }
      bVar1 = *(byte *)(iVar5 + 0x6c);
      if (bVar1 == 4) {
        local_40 = CONCAT31(local_40._0_3_,local_29);
      }
      else if (bVar1 < 4) {
        if (bVar1 == 2) {
          local_40 = CONCAT31(local_40._0_3_,local_31);
        }
        else if (bVar1 < 2) {
          if (bVar1 != 0) {
            local_40 = CONCAT31(local_40._0_3_,local_35);
          }
        }
        else {
          local_40 = CONCAT31(local_40._0_3_,local_2d);
        }
      }
      else if (bVar1 == 6) {
        local_40 = CONCAT31(local_40._0_3_,(char)((uint)local_2d * (uint)local_29 + 0x80 >> 8));
      }
      else if (bVar1 < 6) {
        local_40 = CONCAT31(local_40._0_3_,(char)((uint)local_35 * (uint)local_31 + 0x80 >> 8));
      }
      if ((((param_4 != 0) || (local_40._0_1_ != *(char *)(iVar4 + 0xa0))) ||
          (local_40._1_1_ != *(char *)(iVar4 + 0xa1))) ||
         ((local_40._2_1_ != *(char *)(iVar4 + 0xa2) ||
          ((local_40 & 0xff) != (uint)*(byte *)(iVar4 + 0xa3))))) {
        local_48 = local_40;
        FUN_802535e8(iVar6,&local_48);
        *(char *)(iVar4 + 0xa0) = local_40._0_1_;
        *(char *)(iVar4 + 0xa1) = local_40._1_1_;
        *(char *)(iVar4 + 0xa2) = local_40._2_1_;
        *(undefined1 *)(iVar4 + 0xa3) = (undefined1)local_40;
      }
    }
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar6 < 4);
  FUN_80255a50();
  return;
}



// ===== 8032739c FUN_8032739c =====

/* WARNING: Removing unreachable block (ram,0x80327a00) */
/* WARNING: Removing unreachable block (ram,0x803279f8) */
/* WARNING: Removing unreachable block (ram,0x803279f0) */
/* WARNING: Removing unreachable block (ram,0x803279e8) */
/* WARNING: Removing unreachable block (ram,0x803279e0) */
/* WARNING: Removing unreachable block (ram,0x803279d8) */
/* WARNING: Removing unreachable block (ram,0x803279d0) */
/* WARNING: Removing unreachable block (ram,0x803279c8) */
/* WARNING: Removing unreachable block (ram,0x803279b8) */
/* WARNING: Removing unreachable block (ram,0x803273f4) */
/* WARNING: Removing unreachable block (ram,0x803273ec) */
/* WARNING: Removing unreachable block (ram,0x803273e4) */
/* WARNING: Removing unreachable block (ram,0x803273dc) */
/* WARNING: Removing unreachable block (ram,0x803273d4) */
/* WARNING: Removing unreachable block (ram,0x803273cc) */
/* WARNING: Removing unreachable block (ram,0x803273c4) */
/* WARNING: Removing unreachable block (ram,0x803273bc) */
/* WARNING: Removing unreachable block (ram,0x803273b4) */
/* WARNING: Removing unreachable block (ram,0x803273ac) */
/* WARNING: Removing unreachable block (ram,0x803276dc) */
/* WARNING: Removing unreachable block (ram,0x803279c0) */

void FUN_8032739c(undefined4 param_1,undefined4 param_2,ushort *param_3,int param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  double in_f22;
  double dVar23;
  double in_f23;
  double dVar24;
  double in_f24;
  double dVar25;
  double in_f25;
  double dVar26;
  double in_f26;
  double dVar27;
  double in_f27;
  double dVar28;
  double in_f28;
  double dVar29;
  double in_f29;
  double dVar30;
  double in_f30;
  double dVar31;
  double in_f31;
  double dVar32;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar33;
  float local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  uint auStack_188 [4];
  uint auStack_178 [8];
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float afStack_128 [3];
  undefined4 local_11c;
  undefined4 local_10c;
  undefined4 local_f8;
  uint uStack_f4;
  undefined4 local_f0;
  uint uStack_ec;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  uVar33 = FUN_802559e0();
  iVar11 = (int)uVar33;
  local_f8 = 0x43300000;
  local_f0 = 0x43300000;
  dVar30 = (double)FLOAT_80577bec;
  dVar23 = (double)FLOAT_80577be4;
  dVar31 = (double)FLOAT_80577be0;
  dVar32 = (double)FLOAT_80577bf0;
  iVar14 = 0;
  uVar20 = 0;
  uVar19 = 0;
  dVar28 = DOUBLE_80577bf8;
  dVar29 = DOUBLE_80577c00;
  uVar5 = uVar33;
  do {
    iVar17 = (int)((ulonglong)uVar5 >> 0x20);
    iVar18 = (int)uVar5;
    iVar22 = (int)((ulonglong)uVar33 >> 0x20);
    iVar21 = (int)uVar33;
    if ((-1 < *(int *)(iVar22 + 0xc4)) && (iVar16 = *(int *)(iVar21 + 0x88), iVar16 != 0)) {
      uVar12 = (uint)*(ushort *)(iVar11 + 0x94);
      iVar9 = 1;
      uVar15 = (int)uVar12 >> (uVar20 & 0x3f) & 3;
      if (uVar15 == 2) {
        iVar9 = 2;
      }
      uVar13 = (int)(uint)*(byte *)(iVar11 + 0x96) >> (uVar19 & 0x3f) & 3;
      if ((uVar13 == 1) || (uVar13 == 3)) {
        iVar9 = -iVar9;
      }
      uVar12 = (int)uVar12 >> (uVar20 + 2 & 0x3f) & 3;
      iVar10 = 1;
      fVar1 = (float)((double)(CONCAT44(local_f8,iVar9) ^ 0x80000000) - dVar28);
      dVar27 = (double)fVar1;
      if (uVar12 == 2) {
        iVar10 = 2;
      }
      if ((uVar13 == 2) || (uVar13 == 3)) {
        iVar10 = -iVar10;
      }
      uVar6 = 0;
      fVar2 = (float)((double)(CONCAT44(local_f0,iVar10) ^ 0x80000000) - dVar28);
      dVar26 = (double)fVar2;
      if ((uVar13 == 1) || (uVar13 == 3)) {
        uVar6 = 1;
      }
      if (uVar15 == 2) {
        uVar6 = uVar6 << 1;
      }
      uStack_f4 = uVar6 ^ 0x80000000;
      uVar7 = 0;
      fVar3 = (float)((double)(CONCAT44(local_f8,uVar6) ^ 0x80000000) - dVar28);
      dVar25 = (double)fVar3;
      if ((uVar13 == 2) || (uVar13 == 3)) {
        uVar7 = 1;
      }
      if (uVar12 == 2) {
        uVar7 = uVar7 << 1;
      }
      uStack_ec = uVar7 ^ 0x80000000;
      fVar4 = (float)((double)(CONCAT44(local_f0,uVar7) ^ 0x80000000) - dVar28);
      dVar24 = (double)fVar4;
      uVar13 = param_5;
      if (param_5 == 0) {
        local_198 = *(float *)(iVar18 + 0x4c);
        local_194 = *(float *)(iVar18 + 0x50);
        local_190 = *(float *)(iVar18 + 0x70);
        local_18c = *(float *)(iVar18 + 0x74);
        if (((((((*(int *)(iVar17 + 4) == iVar16) && ((double)*(float *)(iVar17 + 8) == dVar27)) &&
               ((double)*(float *)(iVar17 + 0xc) == dVar26)) &&
              (((double)*(float *)(iVar17 + 0x10) == dVar25 &&
               ((double)*(float *)(iVar17 + 0x14) == dVar24)))) &&
             ((*(uint *)(iVar17 + 0x18) == uVar15 &&
              ((*(uint *)(iVar17 + 0x1c) == uVar12 && (*(float *)(iVar17 + 0x20) == local_198))))))
            && (*(float *)(iVar17 + 0x24) == local_194)) &&
           (((*(float *)(iVar17 + 0x28) == *(float *)(iVar21 + 100) &&
             (*(float *)(iVar17 + 0x2c) == local_190)) && (*(float *)(iVar17 + 0x30) == local_18c)))
           ) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        uVar13 = countLeadingZeros(uVar8);
        uVar13 = uVar13 >> 5;
      }
      if (uVar13 != 0) {
        local_1a8 = *(undefined4 *)(iVar18 + 0x70);
        local_1a4 = *(undefined4 *)(iVar18 + 0x74);
        local_1a0 = *(undefined4 *)(iVar18 + 0x4c);
        local_19c = *(undefined4 *)(iVar18 + 0x50);
        uVar8 = *(undefined4 *)(iVar21 + 100);
        *(int *)(iVar17 + 4) = iVar16;
        *(float *)(iVar17 + 8) = fVar1;
        *(float *)(iVar17 + 0xc) = fVar2;
        *(float *)(iVar17 + 0x10) = fVar3;
        *(float *)(iVar17 + 0x14) = fVar4;
        *(uint *)(iVar17 + 0x18) = uVar15;
        *(uint *)(iVar17 + 0x1c) = uVar12;
        *(undefined4 *)(iVar17 + 0x20) = local_1a0;
        *(undefined4 *)(iVar17 + 0x24) = local_19c;
        *(undefined4 *)(iVar17 + 0x28) = uVar8;
        *(undefined4 *)(iVar17 + 0x2c) = local_1a8;
        *(undefined4 *)(iVar17 + 0x30) = local_1a4;
        uVar13 = (uint)*(byte *)(iVar16 + 0xc);
        if (uVar13 < 0xb) {
          if (uVar13 != 7) {
            if (uVar13 < 7) goto LAB_80327744;
            FUN_80252774((int *)auStack_188,*(uint *)(iVar16 + 0x1c),(uint)*(byte *)(iVar16 + 0xd),
                         *(undefined2 *)(iVar16 + 0xe));
            FUN_8025279c(auStack_188,*(undefined4 *)(iVar22 + 0xc4));
            FUN_80252348((int)auStack_178,*(undefined4 *)(iVar16 + 0x18),
                         (uint)*(ushort *)(iVar16 + 4),(uint)*(ushort *)(iVar16 + 6),uVar13,uVar15,
                         uVar12,1 - *(byte *)(iVar16 + 0x14) >> 0x1f,*(undefined4 *)(iVar22 + 0xc4))
            ;
          }
        }
        else if (uVar13 == 0xe) {
LAB_80327744:
          FUN_8025213c(auStack_178,*(undefined4 *)(iVar16 + 0x18),(uint)*(ushort *)(iVar16 + 4),
                       (uint)*(ushort *)(iVar16 + 6),uVar13,uVar15,uVar12,
                       1 - *(byte *)(iVar16 + 0x14) >> 0x1f);
        }
        uStack_f4 = (uint)*(byte *)(iVar16 + 0x14);
        iVar16 = 1;
        if (1 < uStack_f4) {
          iVar16 = 5;
        }
        FUN_80252390((double)FLOAT_80577be4,
                     (double)(float)(dVar30 + (double)(float)((double)CONCAT44(local_f8,uStack_f4) -
                                                             dVar29)),dVar23,auStack_178,iVar16,1,0,
                     0,0);
        FUN_80252720(auStack_178,*(int *)(iVar22 + 0xc4));
        FUN_80233740(afStack_128);
        local_11c = *(undefined4 *)(iVar18 + 0x70);
        local_10c = *(undefined4 *)(iVar18 + 0x74);
        if (dVar23 != (double)*(float *)(iVar21 + 100)) {
          FUN_80320a58((double)*(float *)(iVar21 + 100),&local_1ac,&local_1b0);
          FUN_80233740(&local_158);
          local_144 = local_1b0;
          local_154 = -local_1ac;
          local_158 = local_1b0;
          local_148 = local_1ac;
          local_14c = (float)(dVar32 * (double)((float)(dVar31 - (double)local_1b0) + local_1ac));
          local_13c = (float)(dVar32 * (double)((float)(dVar31 - (double)local_1b0) - local_1ac));
          FUN_802337a0(&local_158,afStack_128,afStack_128);
        }
        if ((((dVar31 != dVar27) || (dVar31 != dVar26)) ||
            ((dVar31 != (double)*(float *)(iVar18 + 0x4c) ||
             ((dVar31 != (double)*(float *)(iVar18 + 0x50) || (dVar23 != dVar25)))))) ||
           (dVar23 != dVar24)) {
          local_158 = (float)(dVar27 * (double)*(float *)(iVar18 + 0x4c));
          local_154 = (float)dVar23;
          local_150 = (float)dVar23;
          local_148 = (float)dVar23;
          local_14c = (float)(dVar25 + (double)((float)(dVar32 * dVar27) -
                                               (float)(dVar32 * (double)local_158)));
          local_144 = (float)(dVar26 * (double)*(float *)(iVar18 + 0x50));
          local_140 = (float)dVar23;
          local_138 = (float)dVar23;
          local_134 = (float)dVar23;
          local_130 = (float)dVar31;
          local_13c = (float)(dVar24 + (double)((float)(dVar32 * dVar26) -
                                               (float)(dVar32 * (double)local_144)));
          local_12c = (float)dVar23;
          FUN_802337a0(&local_158,afStack_128,afStack_128);
        }
        if (((int)(uint)*param_3 >> (iVar14 + 7U & 0x3f) & 1U) == 0) {
          FUN_80254568(afStack_128,*(int *)(iVar22 + 0xc4) * 3 + 0x1e,1);
          FUN_8024ff44(*(int *)(iVar22 + 0xc4),1,4,*(int *)(iVar22 + 0xc4) * 3 + 0x1e,0,0x7d);
        }
        else {
          FUN_802337a0((float *)(param_4 + 0x30),afStack_128,afStack_128);
          FUN_80254568(afStack_128,*(int *)(iVar22 + 0xc4) * 3 + 0x40,0);
          FUN_8024ff44(*(int *)(iVar22 + 0xc4),0,0,0,0,*(int *)(iVar22 + 0xc4) * 3 + 0x40);
        }
      }
    }
    iVar14 = iVar14 + 1;
    uVar20 = uVar20 + 4;
    uVar19 = uVar19 + 2;
    uVar5 = CONCAT44(iVar17 + 0x30,iVar18 + 8);
    uVar33 = CONCAT44(iVar22 + 4,iVar21 + 4);
    if (2 < iVar14) {
      FUN_80255a2c();
      return;
    }
  } while( true );
}



// ===== 80327b38 FUN_80327b38 =====

/* WARNING: Removing unreachable block (ram,0x80327cf4) */
/* WARNING: Removing unreachable block (ram,0x80327cec) */
/* WARNING: Removing unreachable block (ram,0x80327ce8) */
/* WARNING: Removing unreachable block (ram,0x80327cdc) */
/* WARNING: Removing unreachable block (ram,0x80327cbc) */
/* WARNING: Removing unreachable block (ram,0x80327cb0) */
/* WARNING: Removing unreachable block (ram,0x80327bec) */
/* WARNING: Removing unreachable block (ram,0x80327be4) */
/* WARNING: Removing unreachable block (ram,0x80327be0) */
/* WARNING: Removing unreachable block (ram,0x80327bd4) */
/* WARNING: Removing unreachable block (ram,0x80327bac) */
/* WARNING: Removing unreachable block (ram,0x80327ba8) */

int * FUN_80327b38(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  param_1[1] = param_2;
  *param_1 = param_3;
  FUN_80313b9c(*(int *)(param_3 + 0x20),param_1 + 2);
  FUN_8031efa8(param_3,param_1 + 0xe);
  FUN_8023386c((float *)(param_1 + 0xe),(float *)(param_1 + 0x1a));
  local_10 = (float)param_1[0xb];
  local_14 = (float)param_1[7];
  local_18 = (float)param_1[3];
  FUN_802f031c(&local_18,(float *)(param_1 + 0x1a),&local_18);
  dVar5 = (double)local_18 * (double)local_18 + (double)local_14 * (double)local_14 +
          (double)local_10 * (double)local_10;
  if ((double)FLOAT_80577c08 <= dVar5) {
    dVar5 = FUN_802eff54(dVar5);
    local_18 = (float)((double)local_18 * dVar5);
    local_14 = (float)((double)local_14 * dVar5);
    local_10 = (float)((double)local_10 * dVar5);
  }
  else {
    local_18 = FLOAT_80577be4;
    local_14 = FLOAT_80577be0;
    local_10 = FLOAT_80577be4;
  }
  local_1c = param_1[0xd];
  param_1[0x26] = (int)local_18;
  local_20 = param_1[9];
  local_24 = (float)param_1[5];
  param_1[0x27] = (int)local_14;
  param_1[0x28] = (int)local_10;
  FUN_8023411c((float *)(param_1 + 0x1a),&local_24,&local_24);
  param_1[0x29] = (int)local_24;
  param_1[0x2a] = local_20;
  param_1[0x2b] = local_1c;
  bVar1 = *(byte *)(*(int *)(param_3 + 0x24) + 0x14a);
  if (bVar1 != 6) {
    if (bVar1 < 6) {
      if (bVar1 < 5) {
        return param_1;
      }
    }
    else if (7 < bVar1) {
      return param_1;
    }
    fVar2 = (float)param_1[0x23];
    fVar3 = (float)param_1[0x1f];
    fVar4 = (float)param_1[0x1b];
    dVar6 = (double)fVar3;
    dVar7 = (double)fVar2;
    dVar5 = (double)fVar4;
    dVar5 = dVar5 * dVar5 + dVar6 * dVar6 + dVar7 * dVar7;
    if ((double)FLOAT_80577c08 <= dVar5) {
      dVar5 = FUN_802eff54(dVar5);
      local_30 = (float)((double)fVar4 * dVar5);
      local_2c = (float)((double)fVar3 * dVar5);
      local_28 = (float)((double)fVar2 * dVar5);
    }
    else {
      local_30 = FLOAT_80577be4;
      local_2c = FLOAT_80577be0;
      local_28 = FLOAT_80577be4;
    }
    param_1[0x2c] = (int)local_30;
    param_1[0x2d] = (int)local_2c;
    param_1[0x2e] = (int)local_28;
  }
  return param_1;
}



// ===== 80327d54 FUN_80327d54 =====

int FUN_80327d54(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80327e1c FUN_80327e1c =====

undefined4 * FUN_80327e1c(undefined4 *param_1)

{
  FUN_80325c8c(param_1);
  *param_1 = &DAT_8039dbb0;
  return param_1;
}



// ===== 80327e94 FUN_80327e94 =====

/* WARNING: Removing unreachable block (ram,0x8032883c) */
/* WARNING: Removing unreachable block (ram,0x80328834) */
/* WARNING: Removing unreachable block (ram,0x8032882c) */
/* WARNING: Removing unreachable block (ram,0x80328824) */
/* WARNING: Removing unreachable block (ram,0x8032881c) */
/* WARNING: Removing unreachable block (ram,0x80328814) */
/* WARNING: Removing unreachable block (ram,0x8032880c) */
/* WARNING: Removing unreachable block (ram,0x80328804) */
/* WARNING: Removing unreachable block (ram,0x803287fc) */
/* WARNING: Removing unreachable block (ram,0x803287f4) */
/* WARNING: Removing unreachable block (ram,0x803287ec) */
/* WARNING: Removing unreachable block (ram,0x803287e4) */
/* WARNING: Removing unreachable block (ram,0x803287dc) */
/* WARNING: Removing unreachable block (ram,0x803287d4) */
/* WARNING: Removing unreachable block (ram,0x803287cc) */
/* WARNING: Removing unreachable block (ram,0x803287c4) */
/* WARNING: Removing unreachable block (ram,0x803287bc) */
/* WARNING: Removing unreachable block (ram,0x803287b4) */
/* WARNING: Removing unreachable block (ram,0x8032856c) */
/* WARNING: Removing unreachable block (ram,0x80328574) */
/* WARNING: Removing unreachable block (ram,0x8032857c) */
/* WARNING: Removing unreachable block (ram,0x80328584) */
/* WARNING: Removing unreachable block (ram,0x803285b0) */
/* WARNING: Removing unreachable block (ram,0x803285c8) */
/* WARNING: Removing unreachable block (ram,0x803285fc) */
/* WARNING: Removing unreachable block (ram,0x803286f0) */
/* WARNING: Removing unreachable block (ram,0x8032853c) */
/* WARNING: Removing unreachable block (ram,0x803285c4) */
/* WARNING: Removing unreachable block (ram,0x80328670) */
/* WARNING: Removing unreachable block (ram,0x80328538) */
/* WARNING: Removing unreachable block (ram,0x80328590) */
/* WARNING: Removing unreachable block (ram,0x803286e4) */
/* WARNING: Removing unreachable block (ram,0x80328680) */
/* WARNING: Removing unreachable block (ram,0x8032860c) */
/* WARNING: Removing unreachable block (ram,0x80328530) */
/* WARNING: Removing unreachable block (ram,0x80328604) */
/* WARNING: Removing unreachable block (ram,0x803286f8) */
/* WARNING: Removing unreachable block (ram,0x803286e0) */
/* WARNING: Removing unreachable block (ram,0x803285d4) */
/* WARNING: Removing unreachable block (ram,0x80328678) */
/* WARNING: Removing unreachable block (ram,0x80328668) */
/* WARNING: Removing unreachable block (ram,0x803285c0) */
/* WARNING: Removing unreachable block (ram,0x80328528) */
/* WARNING: Removing unreachable block (ram,0x80328644) */
/* WARNING: Removing unreachable block (ram,0x803286ec) */
/* WARNING: Removing unreachable block (ram,0x80328658) */
/* WARNING: Removing unreachable block (ram,0x803286d4) */
/* WARNING: Removing unreachable block (ram,0x803286fc) */
/* WARNING: Removing unreachable block (ram,0x803286d8) */
/* WARNING: Removing unreachable block (ram,0x80328640) */
/* WARNING: Removing unreachable block (ram,0x80328660) */
/* WARNING: Removing unreachable block (ram,0x8032864c) */
/* WARNING: Removing unreachable block (ram,0x80327f2c) */
/* WARNING: Removing unreachable block (ram,0x80327f24) */
/* WARNING: Removing unreachable block (ram,0x80327f1c) */
/* WARNING: Removing unreachable block (ram,0x80327f14) */
/* WARNING: Removing unreachable block (ram,0x80327f0c) */
/* WARNING: Removing unreachable block (ram,0x80327f04) */
/* WARNING: Removing unreachable block (ram,0x80327efc) */
/* WARNING: Removing unreachable block (ram,0x80327ef4) */
/* WARNING: Removing unreachable block (ram,0x80327eec) */
/* WARNING: Removing unreachable block (ram,0x80327ee4) */
/* WARNING: Removing unreachable block (ram,0x80327edc) */
/* WARNING: Removing unreachable block (ram,0x80327ed4) */
/* WARNING: Removing unreachable block (ram,0x80327ecc) */
/* WARNING: Removing unreachable block (ram,0x80327ec4) */
/* WARNING: Removing unreachable block (ram,0x80327ebc) */
/* WARNING: Removing unreachable block (ram,0x80327eb4) */
/* WARNING: Removing unreachable block (ram,0x80327eac) */
/* WARNING: Removing unreachable block (ram,0x80327ea4) */
/* WARNING: Removing unreachable block (ram,0x803285b8) */
/* WARNING: Removing unreachable block (ram,0x803285f4) */
/* WARNING: Removing unreachable block (ram,0x80328608) */
/* WARNING: Removing unreachable block (ram,0x80328540) */
/* WARNING: Removing unreachable block (ram,0x80328580) */
/* WARNING: Removing unreachable block (ram,0x80328618) */
/* WARNING: Removing unreachable block (ram,0x8032854c) */

void FUN_80327e94(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  ushort uVar4;
  uint uVar3;
  int *piVar5;
  code *pcVar6;
  code *pcVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double in_f14;
  double dVar17;
  double in_f15;
  double dVar18;
  double in_f16;
  double dVar19;
  double in_f17;
  double in_f18;
  double dVar20;
  double in_f19;
  double in_f20;
  double in_f21;
  double in_f22;
  double dVar21;
  double in_f23;
  double dVar22;
  double in_f24;
  double dVar23;
  double in_f25;
  double dVar24;
  double in_f26;
  double dVar25;
  double in_f27;
  double dVar26;
  double dVar27;
  double in_f28;
  double dVar28;
  double in_f29;
  double dVar29;
  double dVar30;
  double in_f30;
  double dVar31;
  double in_f31;
  double dVar32;
  double in_ps14_1;
  double in_ps15_1;
  double in_ps16_1;
  double in_ps17_1;
  double in_ps18_1;
  double in_ps19_1;
  double in_ps20_1;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar33;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240 [8];
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float local_1e0;
  float fStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  undefined4 local_190;
  uint uStack_18c;
  undefined4 local_188;
  uint uStack_184;
  longlong local_180;
  double local_178;
  double local_170;
  double local_168;
  float local_118;
  float fStack_114;
  float local_108;
  float fStack_104;
  float local_f8;
  float fStack_f4;
  float local_e8;
  float fStack_e4;
  float local_d8;
  float fStack_d4;
  float local_c8;
  float fStack_c4;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  local_c8 = (float)in_f19;
  fStack_c4 = (float)in_ps19_1;
  local_d8 = (float)in_f18;
  fStack_d4 = (float)in_ps18_1;
  local_e8 = (float)in_f17;
  fStack_e4 = (float)in_ps17_1;
  local_f8 = (float)in_f16;
  fStack_f4 = (float)in_ps16_1;
  local_108 = (float)in_f15;
  fStack_104 = (float)in_ps15_1;
  local_118 = (float)in_f14;
  fStack_114 = (float)in_ps14_1;
  uVar33 = FUN_802559e8();
  piVar5 = (int *)((ulonglong)uVar33 >> 0x20);
  pfVar8 = (float *)uVar33;
  local_1c0 = *pfVar8;
  local_1bc = pfVar8[1];
  local_1b8 = pfVar8[2];
  local_1b4 = pfVar8[3];
  local_1b0 = pfVar8[4];
  local_1ac = pfVar8[5];
  local_1a8 = pfVar8[6];
  local_1a4 = pfVar8[7];
  local_1a0 = pfVar8[8];
  local_19c = pfVar8[9];
  local_198 = pfVar8[10];
  local_194 = pfVar8[0xb];
  local_190 = 0x43300000;
  local_188 = 0x43300000;
  if (FLOAT_80577c10 != pfVar8[0x22]) {
    FUN_80254460(local_240);
    iVar10 = (int)local_240[0];
    local_180 = (longlong)iVar10;
    if (iVar10 == 1) {
      local_194 = local_194 + pfVar8[0x22];
    }
    else if ((iVar10 < 1) && (-1 < iVar10)) {
      FUN_8023411c(pfVar8,pfVar8 + 0x23,&local_24c);
      iVar10 = FUN_80320984(&local_24c,&local_24c);
      if (iVar10 == 0) {
        local_194 = local_194 + pfVar8[0x22];
      }
      else if (local_244 < FLOAT_80577c10) {
        fVar1 = pfVar8[0x22];
        local_1b4 = local_1b4 - local_24c * fVar1;
        local_1a4 = local_1a4 - local_248 * fVar1;
        local_194 = local_194 - local_244 * fVar1;
      }
      else {
        fVar1 = pfVar8[0x22];
        local_1b4 = local_1b4 + local_24c * fVar1;
        local_1a4 = local_1a4 + local_248 * fVar1;
        local_194 = local_194 + local_244 * fVar1;
      }
    }
  }
  iVar10 = *(int *)(param_3 + 0x24);
  puVar13 = (ushort *)(iVar10 + 0x9c);
  FUN_80329848((int)piVar5,(int)pfVar8,param_3);
  uStack_18c = (int)*(char *)(iVar10 + 0x145) ^ 0x80000000;
  uStack_184 = (int)*(char *)(iVar10 + 0x146) ^ 0x80000000;
  iVar11 = -(uint)*(byte *)(piVar5 + 0x30);
  local_2c0 = (float)((double)(CONCAT44(local_190,(int)*(char *)(iVar10 + 0x145)) ^ 0x80000000) -
                     DOUBLE_80577c28) / FLOAT_80577c14;
  local_2bc = (float)((double)(CONCAT44(local_188,(int)*(char *)(iVar10 + 0x146)) ^ 0x80000000) -
                     DOUBLE_80577c28) / FLOAT_80577c14;
  FUN_8031efa8(param_3,&local_1f0);
  FUN_802337a0(&local_1c0,&local_1f0,&local_1f0);
  dVar14 = FUN_80320f2c((int)&local_1f0,0);
  dVar15 = FUN_80320f2c((int)&local_1f0,1);
  dVar17 = (double)FLOAT_80577c10;
  dVar18 = (double)(local_1bc * local_1bc + local_1ac * local_1ac);
  if (dVar17 < dVar18) {
    dVar17 = FUN_802eff54(dVar18);
    dVar17 = (double)(float)(dVar18 * dVar17);
  }
  if ((*(char *)(iVar10 + 0x149) == '\x03') || ((double)FLOAT_80577c10 == dVar17)) {
    fVar2 = FLOAT_80577c18;
    fVar1 = FLOAT_80577c10;
  }
  else {
    dVar18 = (double)(float)(1.0 / dVar17);
    dVar17 = -(dVar17 * dVar18 * dVar18 - (dVar18 + dVar18));
    fVar1 = (float)(-(double)local_1bc * dVar17);
    fVar2 = (float)((double)local_1ac * dVar17);
  }
  dVar22 = (double)fVar1;
  dVar21 = (double)fVar2;
  pcVar6 = (code *)(**(code **)(*piVar5 + 0x10))(piVar5,*puVar13 & 0x800);
  pcVar7 = (code *)(**(code **)(*piVar5 + 0x14))(piVar5,*puVar13 & 0x800);
  uVar12 = 1;
  iVar10 = (*pcVar6)(param_3);
  local_178 = (double)FLOAT_80577c1c;
  dVar18 = (double)FLOAT_80577c10;
  dVar20 = (double)FLOAT_80577c20;
  dVar17 = DOUBLE_80577c30;
  do {
    if (iVar10 == 0) {
      FUN_80255a34();
      return;
    }
    iVar9 = *(int *)(iVar10 + 200);
    fVar1 = *(float *)(iVar10 + 0x30) * *(float *)(iVar10 + 0x38);
    dVar26 = (double)(fVar1 * *(float *)(iVar9 + 0x58));
    if (local_178 <= dVar26) {
      uVar4 = *(ushort *)(*(int *)(iVar9 + 0x24) + 0x9c) & 0x6000;
      if (uVar4 == 0x4000) {
        fVar1 = *(float *)(iVar10 + 0x34) * *(float *)(iVar10 + 0x38);
      }
      else if (uVar4 < 0x4000) {
        if (uVar4 == 0x2000) {
          fVar1 = *(float *)(iVar10 + 0x30) * *(float *)(iVar10 + 0x3c);
        }
        else {
LAB_803282ec:
          fVar1 = *(float *)(iVar10 + 0x34) * *(float *)(iVar10 + 0x3c);
        }
      }
      else if (uVar4 != 0x6000) goto LAB_803282ec;
      dVar25 = (double)(fVar1 * *(float *)(iVar9 + 0x5c));
      if (local_178 <= dVar25) {
        FUN_80326730(piVar5,iVar10,puVar13,(int)pfVar8,uVar12);
        uVar3 = (uint)*(byte *)(iVar10 + 0x9a);
        uVar12 = 0;
        local_2b8 = *(float *)(iVar10 + 0x40);
        local_2b4 = *(float *)(iVar10 + 0x44);
        local_2b0 = *(float *)(iVar10 + 0x48);
        if (uVar3 != 0) {
          local_2b8 = local_2b8 +
                      (float)(dVar20 * (double)(float)((double)CONCAT44(local_190,uVar3) - dVar17));
          uStack_18c = uVar3;
        }
        uVar3 = (uint)*(byte *)(iVar10 + 0x9b);
        if (uVar3 != 0) {
          local_2b4 = local_2b4 +
                      (float)(dVar20 * (double)(float)((double)CONCAT44(local_188,uVar3) - dVar17));
          uStack_184 = uVar3;
        }
        uVar3 = (uint)*(byte *)(iVar10 + 0x9c);
        if (uVar3 != 0) {
          local_2b0 = local_2b0 +
                      (float)(dVar20 * (double)(float)((double)CONCAT44(local_190,uVar3) - dVar17));
          uStack_18c = uVar3;
        }
        iVar9 = *(int *)(iVar10 + 200);
        local_2b0 = local_2b0 + *(float *)(iVar9 + 0x68);
        local_2b8 = local_2b8 + *(float *)(iVar9 + 0x60);
        local_2b4 = local_2b4 + *(float *)(iVar9 + 100);
        if (dVar18 == (double)local_2b0) {
          dVar16 = (double)*(float *)(iVar10 + 0xac);
          dVar29 = (double)*(float *)(iVar10 + 0xb0);
          dVar19 = (double)*(float *)(iVar10 + 0xb4);
          dVar32 = dVar21 * dVar14;
          dVar24 = -(dVar26 * (double)local_2c0 - (double)local_2c0);
          dVar30 = -(dVar25 * (double)local_2bc - (double)local_2bc);
          dVar23 = dVar22 * dVar15 * dVar25;
          dVar25 = -(dVar21 * dVar15) * dVar25;
          dVar28 = dVar32 * dVar26 + dVar23;
          dVar31 = dVar32 * dVar26 + dVar25;
          dVar27 = dVar22 * dVar15 * dVar30 +
                   dVar32 * dVar24 +
                   (double)local_1e8 * dVar19 + (double)local_1f0 * dVar16 +
                   (double)fStack_1e4 * 1.0 + (double)fStack_1ec * dVar29;
          dVar24 = -(dVar21 * dVar15) * dVar30 +
                   dVar32 * dVar24 +
                   (double)local_1d8 * dVar19 + (double)local_1e0 * dVar16 +
                   (double)fStack_1d4 * 1.0 + (double)fStack_1dc * dVar29;
          dVar23 = dVar32 * dVar26 + -dVar23;
          dVar25 = dVar32 * dVar26 + -dVar25;
          dVar26 = (double)local_1c8 * dVar19 + (double)local_1d0 * dVar16 +
                   (double)fStack_1c4 * 1.0 + (double)fStack_1cc * dVar29;
          local_218 = (float)dVar26;
          local_220 = (float)(dVar27 - dVar23);
          local_21c = (float)(dVar24 - dVar25);
          local_20c = (float)dVar26;
          local_214 = (float)(dVar27 - dVar28);
          local_210 = (float)(dVar24 - dVar31);
          local_200 = (float)dVar26;
          local_208 = (float)(dVar27 + dVar23);
          local_204 = (float)(dVar24 + dVar25);
          local_1f4 = (float)dVar26;
          local_1fc = (float)(dVar27 + dVar28);
          local_1f8 = (float)(dVar24 + dVar31);
          FUN_80250b74(0x80,0,4);
          DAT_cc008000 = local_220;
          DAT_cc008000 = local_21c;
          DAT_cc008000 = local_218;
          if (iVar11 < 0) {
            DAT_cc008000._0_1_ = 0;
          }
          DAT_cc008000 = local_214;
          DAT_cc008000 = local_210;
          DAT_cc008000 = local_20c;
          if (iVar11 < 0) {
            DAT_cc008000._0_1_ = 1;
          }
          DAT_cc008000 = local_208;
          DAT_cc008000 = local_204;
          DAT_cc008000 = local_200;
          if (iVar11 < 0) {
            DAT_cc008000._0_1_ = 2;
          }
          DAT_cc008000 = local_1fc;
          DAT_cc008000 = local_1f8;
          DAT_cc008000 = local_1f4;
          if (iVar11 < 0) {
            DAT_cc008000._0_1_ = 3;
          }
        }
        else {
          FUN_8023411c(&local_1f0,(float *)(iVar10 + 0xac),&local_2ac);
          dVar31 = (double)(float)(dVar14 * dVar21);
          dVar32 = (double)(float)(dVar14 * dVar22);
          dVar28 = (double)local_2c0;
          dVar24 = (double)(float)(dVar15 * dVar21);
          dVar29 = (double)local_2bc;
          dVar23 = (double)(float)(dVar15 * dVar22);
          FUN_80320a58(-(double)local_2b0,&local_2c4,&local_2c8);
          local_170 = (double)local_2ac;
          dVar19 = (double)(float)((double)local_2c8 * dVar26);
          dVar16 = (double)(float)((double)local_2c8 * dVar25);
          dVar27 = (double)(float)((double)local_2c4 * dVar26);
          local_168 = (double)local_2a8;
          dVar26 = (double)(float)((double)local_2c4 * dVar25);
          local_298 = local_2a4;
          local_28c = (float)dVar18;
          local_280 = (float)dVar18;
          dVar30 = (double)((float)(dVar29 + (double)(float)(dVar27 * dVar28)) -
                           (float)(dVar16 * dVar29));
          dVar25 = (double)((float)(dVar28 - (double)(float)(dVar19 * dVar28)) -
                           (float)(dVar26 * dVar29));
          local_2a0 = (float)(local_170 +
                             (double)((float)(dVar31 * dVar25) + (float)(dVar23 * dVar30)));
          local_29c = (float)(local_168 +
                             (double)((float)(dVar32 * dVar25) - (float)(dVar24 * dVar30)));
          local_294 = (((float)(dVar31 * dVar19) - (float)(dVar31 * dVar26)) -
                      (float)(dVar23 * dVar27)) - (float)(dVar23 * dVar16);
          local_288 = (float)(dVar23 * dVar16) +
                      (((float)(dVar31 * dVar19) + (float)(dVar31 * dVar26)) -
                      (float)(dVar23 * dVar27));
          local_290 = (float)(dVar24 * dVar16) +
                      (float)(dVar24 * dVar27) +
                      ((float)(dVar32 * dVar19) - (float)(dVar32 * dVar26));
          local_284 = ((float)(dVar24 * dVar27) +
                      (float)(dVar32 * dVar19) + (float)(dVar32 * dVar26)) -
                      (float)(dVar24 * dVar16);
          FUN_80250b74(0x80,0,4);
          local_258 = local_2a0 - local_294;
          local_254 = local_29c - local_290;
          local_250 = local_298 - local_28c;
          DAT_cc008000 = local_258;
          DAT_cc008000 = local_254;
          DAT_cc008000 = local_250;
          if (iVar11 < 0) {
            DAT_cc008000._0_1_ = 0;
          }
          local_264 = local_2a0 - local_288;
          local_260 = local_29c - local_284;
          local_25c = local_298 - local_280;
          DAT_cc008000 = local_264;
          DAT_cc008000 = local_260;
          DAT_cc008000 = local_25c;
          if (iVar11 < 0) {
            DAT_cc008000._0_1_ = 1;
          }
          local_270 = local_2a0 + local_294;
          local_26c = local_29c + local_290;
          local_268 = local_298 + local_28c;
          DAT_cc008000 = local_270;
          DAT_cc008000 = local_26c;
          DAT_cc008000 = local_268;
          if (iVar11 < 0) {
            DAT_cc008000._0_1_ = 2;
          }
          local_27c = local_2a0 + local_288;
          local_278 = local_29c + local_284;
          local_274 = local_298 + local_280;
          DAT_cc008000 = local_27c;
          DAT_cc008000 = local_278;
          DAT_cc008000 = local_274;
          if (iVar11 < 0) {
            DAT_cc008000._0_1_ = 3;
          }
        }
      }
    }
    iVar10 = (*pcVar7)(param_3,iVar10);
  } while( true );
}



// ===== 8032885c FUN_8032885c =====

/* WARNING: Removing unreachable block (ram,0x80329088) */
/* WARNING: Removing unreachable block (ram,0x80329080) */
/* WARNING: Removing unreachable block (ram,0x80329078) */
/* WARNING: Removing unreachable block (ram,0x80329070) */
/* WARNING: Removing unreachable block (ram,0x80329068) */
/* WARNING: Removing unreachable block (ram,0x80329060) */
/* WARNING: Removing unreachable block (ram,0x80329058) */
/* WARNING: Removing unreachable block (ram,0x80329050) */
/* WARNING: Removing unreachable block (ram,0x80329048) */
/* WARNING: Removing unreachable block (ram,0x80329040) */
/* WARNING: Removing unreachable block (ram,0x80329038) */
/* WARNING: Removing unreachable block (ram,0x80329030) */
/* WARNING: Removing unreachable block (ram,0x80329028) */
/* WARNING: Removing unreachable block (ram,0x80329020) */
/* WARNING: Removing unreachable block (ram,0x80328f00) */
/* WARNING: Removing unreachable block (ram,0x80328f34) */
/* WARNING: Removing unreachable block (ram,0x80328f58) */
/* WARNING: Removing unreachable block (ram,0x80328f90) */
/* WARNING: Removing unreachable block (ram,0x80328fe0) */
/* WARNING: Removing unreachable block (ram,0x80328f3c) */
/* WARNING: Removing unreachable block (ram,0x80328fbc) */
/* WARNING: Removing unreachable block (ram,0x80328f04) */
/* WARNING: Removing unreachable block (ram,0x80328f8c) */
/* WARNING: Removing unreachable block (ram,0x80328f9c) */
/* WARNING: Removing unreachable block (ram,0x80328f14) */
/* WARNING: Removing unreachable block (ram,0x80328fcc) */
/* WARNING: Removing unreachable block (ram,0x80328f44) */
/* WARNING: Removing unreachable block (ram,0x80328f78) */
/* WARNING: Removing unreachable block (ram,0x80328ef8) */
/* WARNING: Removing unreachable block (ram,0x80328f48) */
/* WARNING: Removing unreachable block (ram,0x80328fc4) */
/* WARNING: Removing unreachable block (ram,0x80328f88) */
/* WARNING: Removing unreachable block (ram,0x80328ef0) */
/* WARNING: Removing unreachable block (ram,0x80328fd4) */
/* WARNING: Removing unreachable block (ram,0x80328f80) */
/* WARNING: Removing unreachable block (ram,0x80328f4c) */
/* WARNING: Removing unreachable block (ram,0x803288d4) */
/* WARNING: Removing unreachable block (ram,0x803288cc) */
/* WARNING: Removing unreachable block (ram,0x803288c4) */
/* WARNING: Removing unreachable block (ram,0x803288bc) */
/* WARNING: Removing unreachable block (ram,0x803288b4) */
/* WARNING: Removing unreachable block (ram,0x803288ac) */
/* WARNING: Removing unreachable block (ram,0x803288a4) */
/* WARNING: Removing unreachable block (ram,0x8032889c) */
/* WARNING: Removing unreachable block (ram,0x80328894) */
/* WARNING: Removing unreachable block (ram,0x8032888c) */
/* WARNING: Removing unreachable block (ram,0x80328884) */
/* WARNING: Removing unreachable block (ram,0x8032887c) */
/* WARNING: Removing unreachable block (ram,0x80328874) */
/* WARNING: Removing unreachable block (ram,0x8032886c) */
/* WARNING: Removing unreachable block (ram,0x80328f08) */
/* WARNING: Removing unreachable block (ram,0x80328fd0) */

void FUN_8032885c(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  ushort uVar3;
  uint uVar2;
  int *piVar4;
  code *pcVar5;
  code *pcVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double in_f18;
  double dVar19;
  double dVar20;
  double in_f19;
  double in_f20;
  double dVar21;
  double in_f21;
  double dVar22;
  double in_f22;
  double dVar23;
  double in_f23;
  double dVar24;
  double in_f24;
  double dVar25;
  double in_f25;
  double dVar26;
  double in_f26;
  double in_f27;
  double in_f28;
  double dVar27;
  double in_f29;
  double in_f30;
  double dVar28;
  double in_f31;
  double dVar29;
  double in_ps18_1;
  double in_ps19_1;
  double in_ps20_1;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar30;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0 [8];
  float afStack_190 [12];
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_130;
  uint uStack_12c;
  undefined4 local_128;
  uint uStack_124;
  longlong local_120;
  float local_d8;
  float fStack_d4;
  float local_c8;
  float fStack_c4;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  local_c8 = (float)in_f19;
  fStack_c4 = (float)in_ps19_1;
  local_d8 = (float)in_f18;
  fStack_d4 = (float)in_ps18_1;
  uVar30 = FUN_802559e8();
  piVar4 = (int *)((ulonglong)uVar30 >> 0x20);
  pfVar7 = (float *)uVar30;
  local_160 = *pfVar7;
  local_15c = pfVar7[1];
  local_158 = pfVar7[2];
  local_154 = pfVar7[3];
  local_150 = pfVar7[4];
  local_14c = pfVar7[5];
  local_148 = pfVar7[6];
  local_144 = pfVar7[7];
  local_140 = pfVar7[8];
  local_13c = pfVar7[9];
  local_138 = pfVar7[10];
  local_134 = pfVar7[0xb];
  local_130 = 0x43300000;
  local_128 = 0x43300000;
  if (FLOAT_80577c10 != pfVar7[0x22]) {
    FUN_80254460(local_1b0);
    iVar9 = (int)local_1b0[0];
    local_120 = (longlong)iVar9;
    if (iVar9 == 1) {
      local_134 = local_134 + pfVar7[0x22];
    }
    else if ((iVar9 < 1) && (-1 < iVar9)) {
      FUN_8023411c(pfVar7,pfVar7 + 0x23,&local_1bc);
      iVar9 = FUN_80320984(&local_1bc,&local_1bc);
      if (iVar9 == 0) {
        local_134 = local_134 + pfVar7[0x22];
      }
      else if (local_1b4 < FLOAT_80577c10) {
        fVar1 = pfVar7[0x22];
        local_154 = local_154 - local_1bc * fVar1;
        local_144 = local_144 - local_1b8 * fVar1;
        local_134 = local_134 - local_1b4 * fVar1;
      }
      else {
        fVar1 = pfVar7[0x22];
        local_154 = local_154 + local_1bc * fVar1;
        local_144 = local_144 + local_1b8 * fVar1;
        local_134 = local_134 + local_1b4 * fVar1;
      }
    }
  }
  iVar9 = *(int *)(param_3 + 0x24);
  puVar12 = (ushort *)(iVar9 + 0x9c);
  FUN_80329848((int)piVar4,(int)pfVar7,param_3);
  uStack_12c = (int)*(char *)(iVar9 + 0x146) ^ 0x80000000;
  uStack_124 = (int)*(char *)(iVar9 + 0x145) ^ 0x80000000;
  iVar10 = -(uint)*(byte *)(piVar4 + 0x30);
  local_22c = (float)((double)(CONCAT44(local_130,(int)*(char *)(iVar9 + 0x146)) ^ 0x80000000) -
                     DOUBLE_80577c28) / FLOAT_80577c14;
  local_230 = (float)((double)(CONCAT44(local_128,(int)*(char *)(iVar9 + 0x145)) ^ 0x80000000) -
                     DOUBLE_80577c28) / FLOAT_80577c14;
  FUN_8031efa8(param_3,afStack_190);
  FUN_802337a0(&local_160,afStack_190,afStack_190);
  dVar14 = FUN_80320f2c((int)afStack_190,0);
  dVar15 = FUN_80320f2c((int)afStack_190,1);
  dVar16 = (double)FLOAT_80577c10;
  dVar19 = (double)(local_14c * local_14c + local_13c * local_13c);
  if (dVar16 < dVar19) {
    dVar16 = FUN_802eff54(dVar19);
    dVar16 = (double)(float)(dVar19 * dVar16);
  }
  dVar19 = (double)FLOAT_80577c10;
  if (dVar19 == dVar16) {
    fVar1 = FLOAT_80577c18;
  }
  else {
    dVar19 = (double)(float)(1.0 / dVar16);
    dVar16 = -(dVar16 * dVar19 * dVar19 - (dVar19 + dVar19));
    fVar1 = (float)((double)local_13c * dVar16);
    dVar19 = (double)(float)((double)local_14c * dVar16);
  }
  dVar20 = (double)fVar1;
  pcVar5 = (code *)(**(code **)(*piVar4 + 0x10))(piVar4,*puVar12 & 0x800);
  pcVar6 = (code *)(**(code **)(*piVar4 + 0x14))(piVar4,*puVar12 & 0x800);
  uVar11 = 1;
  iVar9 = (*pcVar5)(param_3);
  dVar28 = (double)FLOAT_80577c20;
  dVar29 = (double)FLOAT_80577c10;
  dVar27 = (double)FLOAT_80577c1c;
  dVar16 = DOUBLE_80577c30;
  do {
    if (iVar9 == 0) {
      FUN_80255a34();
      return;
    }
    if (*(int *)(iVar9 + 0xc) == 1) {
      iVar8 = *(int *)(iVar9 + 200);
      fVar1 = *(float *)(iVar9 + 0x30) * *(float *)(iVar9 + 0x38);
      dVar22 = (double)(fVar1 * *(float *)(iVar8 + 0x58));
      if (dVar27 <= dVar22) {
        uVar3 = *(ushort *)(*(int *)(iVar8 + 0x24) + 0x9c) & 0x6000;
        if (uVar3 == 0x4000) {
          fVar1 = *(float *)(iVar9 + 0x34) * *(float *)(iVar9 + 0x38);
        }
        else if (uVar3 < 0x4000) {
          if (uVar3 == 0x2000) {
            fVar1 = *(float *)(iVar9 + 0x30) * *(float *)(iVar9 + 0x3c);
          }
          else {
LAB_80328c84:
            fVar1 = *(float *)(iVar9 + 0x34) * *(float *)(iVar9 + 0x3c);
          }
        }
        else if (uVar3 != 0x6000) goto LAB_80328c84;
        dVar21 = (double)(fVar1 * *(float *)(iVar8 + 0x5c));
        if (dVar27 <= dVar21) {
          FUN_80326730(piVar4,iVar9,puVar12,(int)pfVar7,uVar11);
          uVar2 = (uint)*(byte *)(iVar9 + 0x9a);
          uVar11 = 0;
          local_228 = *(float *)(iVar9 + 0x40);
          local_224 = *(float *)(iVar9 + 0x44);
          local_220 = *(float *)(iVar9 + 0x48);
          if (uVar2 != 0) {
            local_228 = local_228 +
                        (float)(dVar28 * (double)(float)((double)CONCAT44(local_130,uVar2) - dVar16)
                               );
            uStack_12c = uVar2;
          }
          uVar2 = (uint)*(byte *)(iVar9 + 0x9b);
          if (uVar2 != 0) {
            local_224 = local_224 +
                        (float)(dVar28 * (double)(float)((double)CONCAT44(local_128,uVar2) - dVar16)
                               );
            uStack_124 = uVar2;
          }
          uVar2 = (uint)*(byte *)(iVar9 + 0x9c);
          if (uVar2 != 0) {
            local_220 = local_220 +
                        (float)(dVar28 * (double)(float)((double)CONCAT44(local_130,uVar2) - dVar16)
                               );
            uStack_12c = uVar2;
          }
          iVar8 = *(int *)(iVar9 + 200);
          local_228 = local_228 + *(float *)(iVar8 + 0x60);
          local_224 = local_224 + *(float *)(iVar8 + 100);
          local_220 = local_220 + *(float *)(iVar8 + 0x68);
          FUN_8023411c(afStack_190,(float *)(iVar9 + 0xac),&local_21c);
          dVar23 = (double)(float)(dVar15 * dVar19);
          dVar24 = (double)(float)(dVar15 * dVar20);
          dVar25 = (double)local_230;
          dVar26 = (double)local_22c;
          if (dVar29 == (double)local_220) {
            local_204 = (float)(dVar14 * dVar22);
            dVar26 = (double)(float)((double)(float)(dVar26 * dVar21) - dVar26);
            local_20c = local_218 + (float)(dVar23 * dVar26);
            local_210 = local_21c +
                        (float)(dVar14 * (double)(float)(dVar25 - (double)(float)(dVar25 * dVar22)))
            ;
            dVar22 = -dVar23 * dVar21;
            local_208 = local_214 + (float)(dVar24 * dVar26);
            dVar26 = dVar23 * dVar21;
            dVar25 = dVar24 * dVar21;
            dVar24 = -dVar24 * dVar21;
            local_1f8 = local_204;
          }
          else {
            FUN_80320a58(-(double)local_220,&local_238,&local_234);
            dVar13 = (double)(float)((double)local_234 * dVar22);
            dVar18 = (double)(float)((double)local_238 * dVar22);
            dVar17 = (double)(float)((double)local_234 * dVar21);
            dVar21 = (double)(float)((double)local_238 * dVar21);
            dVar22 = (double)((float)(-dVar26 - (double)(float)(dVar18 * dVar25)) +
                             (float)(dVar17 * dVar26));
            local_210 = local_21c +
                        (float)(dVar14 * (double)((float)(dVar25 - (double)(float)(dVar13 * dVar25))
                                                 - (float)(dVar21 * dVar26)));
            local_20c = local_218 + (float)(dVar23 * dVar22);
            local_208 = local_214 + (float)(dVar24 * dVar22);
            local_204 = (float)(dVar14 * (double)(float)(dVar13 - dVar21));
            local_1f8 = (float)(dVar14 * (double)(float)(dVar13 + dVar21));
            dVar26 = dVar23 * (double)(float)(dVar18 + dVar17);
            dVar25 = dVar24 * (double)(float)(dVar18 + dVar17);
            dVar22 = dVar23 * (double)(float)(dVar18 - dVar17);
            dVar24 = dVar24 * (double)(float)(dVar18 - dVar17);
          }
          local_1f0 = (float)dVar24;
          local_1f4 = (float)dVar22;
          local_1fc = (float)dVar25;
          local_200 = (float)dVar26;
          FUN_80250b74(0x80,0,4);
          local_1c8 = local_210 - local_204;
          local_1c4 = local_20c - local_200;
          local_1c0 = local_208 - local_1fc;
          DAT_cc008000 = local_1c8;
          DAT_cc008000 = local_1c4;
          DAT_cc008000 = local_1c0;
          if (iVar10 < 0) {
            DAT_cc008000._0_1_ = 0;
          }
          local_1d4 = local_210 - local_1f8;
          local_1d0 = local_20c - local_1f4;
          local_1cc = local_208 - local_1f0;
          DAT_cc008000 = local_1d4;
          DAT_cc008000 = local_1d0;
          DAT_cc008000 = local_1cc;
          if (iVar10 < 0) {
            DAT_cc008000._0_1_ = 1;
          }
          local_1e0 = local_210 + local_204;
          local_1dc = local_20c + local_200;
          local_1d8 = local_208 + local_1fc;
          DAT_cc008000 = local_1e0;
          DAT_cc008000 = local_1dc;
          DAT_cc008000 = local_1d8;
          if (iVar10 < 0) {
            DAT_cc008000._0_1_ = 2;
          }
          local_1ec = local_210 + local_1f8;
          local_1e8 = local_20c + local_1f4;
          local_1e4 = local_208 + local_1f0;
          DAT_cc008000 = local_1ec;
          DAT_cc008000 = local_1e8;
          DAT_cc008000 = local_1e4;
          if (iVar10 < 0) {
            DAT_cc008000._0_1_ = 3;
          }
        }
      }
    }
    iVar9 = (*pcVar6)(param_3,iVar9);
  } while( true );
}



// ===== 803290a8 FUN_803290a8 =====

/* WARNING: Removing unreachable block (ram,0x80329828) */
/* WARNING: Removing unreachable block (ram,0x80329820) */
/* WARNING: Removing unreachable block (ram,0x80329818) */
/* WARNING: Removing unreachable block (ram,0x80329810) */
/* WARNING: Removing unreachable block (ram,0x80329808) */
/* WARNING: Removing unreachable block (ram,0x80329800) */
/* WARNING: Removing unreachable block (ram,0x803297f8) */
/* WARNING: Removing unreachable block (ram,0x803297f0) */
/* WARNING: Removing unreachable block (ram,0x803297e8) */
/* WARNING: Removing unreachable block (ram,0x803297e0) */
/* WARNING: Removing unreachable block (ram,0x803297d8) */
/* WARNING: Removing unreachable block (ram,0x803297d0) */
/* WARNING: Removing unreachable block (ram,0x80329570) */
/* WARNING: Removing unreachable block (ram,0x80329594) */
/* WARNING: Removing unreachable block (ram,0x803296ec) */
/* WARNING: Removing unreachable block (ram,0x8032974c) */
/* WARNING: Removing unreachable block (ram,0x80329790) */
/* WARNING: Removing unreachable block (ram,0x803296f8) */
/* WARNING: Removing unreachable block (ram,0x80329574) */
/* WARNING: Removing unreachable block (ram,0x803296b8) */
/* WARNING: Removing unreachable block (ram,0x80329560) */
/* WARNING: Removing unreachable block (ram,0x8032976c) */
/* WARNING: Removing unreachable block (ram,0x80329708) */
/* WARNING: Removing unreachable block (ram,0x803296c4) */
/* WARNING: Removing unreachable block (ram,0x803295a0) */
/* WARNING: Removing unreachable block (ram,0x80329564) */
/* WARNING: Removing unreachable block (ram,0x80329780) */
/* WARNING: Removing unreachable block (ram,0x8032973c) */
/* WARNING: Removing unreachable block (ram,0x803296fc) */
/* WARNING: Removing unreachable block (ram,0x8032956c) */
/* WARNING: Removing unreachable block (ram,0x80329784) */
/* WARNING: Removing unreachable block (ram,0x80329728) */
/* WARNING: Removing unreachable block (ram,0x803296b0) */
/* WARNING: Removing unreachable block (ram,0x8032977c) */
/* WARNING: Removing unreachable block (ram,0x80329730) */
/* WARNING: Removing unreachable block (ram,0x803296f4) */
/* WARNING: Removing unreachable block (ram,0x803296e4) */
/* WARNING: Removing unreachable block (ram,0x803296b4) */
/* WARNING: Removing unreachable block (ram,0x803296a8) */
/* WARNING: Removing unreachable block (ram,0x80329580) */
/* WARNING: Removing unreachable block (ram,0x80329110) */
/* WARNING: Removing unreachable block (ram,0x80329108) */
/* WARNING: Removing unreachable block (ram,0x80329100) */
/* WARNING: Removing unreachable block (ram,0x803290f8) */
/* WARNING: Removing unreachable block (ram,0x803290f0) */
/* WARNING: Removing unreachable block (ram,0x803290e8) */
/* WARNING: Removing unreachable block (ram,0x803290e0) */
/* WARNING: Removing unreachable block (ram,0x803290d8) */
/* WARNING: Removing unreachable block (ram,0x803290d0) */
/* WARNING: Removing unreachable block (ram,0x803290c8) */
/* WARNING: Removing unreachable block (ram,0x803290c0) */
/* WARNING: Removing unreachable block (ram,0x803290b8) */
/* WARNING: Removing unreachable block (ram,0x803296a0) */
/* WARNING: Removing unreachable block (ram,0x80329738) */
/* WARNING: Removing unreachable block (ram,0x80329774) */
/* WARNING: Removing unreachable block (ram,0x80329740) */

void FUN_803290a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  int *piVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort *puVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double in_f20;
  double dVar21;
  double in_f21;
  double dVar22;
  double dVar23;
  double in_f22;
  double in_f23;
  double dVar24;
  double in_f24;
  double dVar25;
  double in_f25;
  double dVar26;
  double in_f26;
  double in_f27;
  double in_f28;
  double dVar27;
  double in_f29;
  double dVar28;
  double in_f30;
  double dVar29;
  double in_f31;
  double dVar30;
  double in_ps20_1;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar31;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_250 [8];
  float afStack_230 [12];
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  int aiStack_1d0 [48];
  undefined8 local_110;
  undefined4 local_108;
  uint uStack_104;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  uVar31 = FUN_802559e8();
  piVar6 = (int *)((ulonglong)uVar31 >> 0x20);
  pfVar11 = (float *)uVar31;
  local_200 = *pfVar11;
  local_1fc = pfVar11[1];
  local_1f8 = pfVar11[2];
  local_1f4 = pfVar11[3];
  local_1f0 = pfVar11[4];
  local_1ec = pfVar11[5];
  local_1e8 = pfVar11[6];
  local_1e4 = pfVar11[7];
  local_1e0 = pfVar11[8];
  local_1dc = pfVar11[9];
  local_1d8 = pfVar11[10];
  local_1d4 = pfVar11[0xb];
  if (FLOAT_80577c10 != pfVar11[0x22]) {
    FUN_80254460(local_250);
    iVar10 = (int)local_250[0];
    local_110 = (double)(longlong)iVar10;
    if (iVar10 == 1) {
      local_1d4 = local_1d4 + pfVar11[0x22];
    }
    else if ((iVar10 < 1) && (-1 < iVar10)) {
      FUN_8023411c(pfVar11,pfVar11 + 0x23,&local_274);
      iVar10 = FUN_80320984(&local_274,&local_274);
      if (iVar10 == 0) {
        local_1d4 = local_1d4 + pfVar11[0x22];
      }
      else if (local_26c < FLOAT_80577c10) {
        fVar3 = pfVar11[0x22];
        local_1f4 = local_1f4 - local_274 * fVar3;
        local_1e4 = local_1e4 - local_270 * fVar3;
        local_1d4 = local_1d4 - local_26c * fVar3;
      }
      else {
        fVar3 = pfVar11[0x22];
        local_1f4 = local_1f4 + local_274 * fVar3;
        local_1e4 = local_1e4 + local_270 * fVar3;
        local_1d4 = local_1d4 + local_26c * fVar3;
      }
    }
  }
  iVar13 = *(int *)(param_3 + 0x24);
  puVar16 = (ushort *)(iVar13 + 0x9c);
  FUN_80329848((int)piVar6,(int)pfVar11,param_3);
  uStack_104 = (int)*(char *)(iVar13 + 0x146) ^ 0x80000000;
  iVar14 = -(uint)*(byte *)(piVar6 + 0x30);
  local_110 = (double)CONCAT44(0x43300000,(int)*(char *)(iVar13 + 0x145) ^ 0x80000000);
  local_108 = 0x43300000;
  fVar3 = (float)(local_110 - DOUBLE_80577c28) / FLOAT_80577c14;
  fVar4 = (float)((double)CONCAT44(0x43300000,uStack_104) - DOUBLE_80577c28) / FLOAT_80577c14;
  FUN_8031efa8(param_3,afStack_230);
  FUN_802337a0(&local_200,afStack_230,afStack_230);
  dVar17 = FUN_80320f2c((int)afStack_230,0);
  dVar18 = FUN_80320f2c((int)afStack_230,1);
  FUN_80327b38(aiStack_1d0,(int)&local_200,param_3);
  pcVar7 = (code *)(**(code **)(*piVar6 + 0x18))(piVar6,param_3);
  pcVar8 = (code *)(**(code **)(*piVar6 + 0x10))(piVar6,*puVar16 & 0x800);
  pcVar9 = (code *)(**(code **)(*piVar6 + 0x14))(piVar6,*puVar16 & 0x800);
  uVar15 = 1;
  iVar10 = (*pcVar8)(param_3);
  dVar28 = (double)FLOAT_80577c10;
  dVar29 = (double)FLOAT_80577c38;
  dVar30 = (double)FLOAT_80577c18;
  dVar27 = (double)FLOAT_80577c1c;
  do {
    if (iVar10 == 0) {
      FUN_80255a34();
      return;
    }
    if (*(int *)(iVar10 + 0xc) == 1) {
      iVar12 = *(int *)(iVar10 + 200);
      fVar1 = *(float *)(iVar10 + 0x30) * *(float *)(iVar10 + 0x38);
      dVar26 = (double)(fVar1 * *(float *)(iVar12 + 0x58));
      if (dVar27 <= dVar26) {
        uVar5 = *(ushort *)(*(int *)(iVar12 + 0x24) + 0x9c) & 0x6000;
        if (uVar5 == 0x4000) {
          fVar1 = *(float *)(iVar10 + 0x34) * *(float *)(iVar10 + 0x38);
        }
        else if (uVar5 < 0x4000) {
          if (uVar5 != 0x2000) goto LAB_80329480;
          fVar1 = *(float *)(iVar10 + 0x30) * *(float *)(iVar10 + 0x3c);
        }
        else if (uVar5 != 0x6000) {
LAB_80329480:
          fVar1 = *(float *)(iVar10 + 0x34) * *(float *)(iVar10 + 0x3c);
        }
        dVar25 = (double)(fVar1 * *(float *)(iVar12 + 0x5c));
        if (dVar27 <= dVar25) {
          FUN_80326730(piVar6,iVar10,puVar16,(int)pfVar11,uVar15);
          uVar15 = 0;
          (*pcVar7)(&local_25c,aiStack_1d0,iVar10);
          FUN_802f031c(&local_25c,afStack_230,&local_25c);
          dVar22 = (double)(local_25c * local_25c + local_258 * local_258);
          dVar19 = dVar28;
          if (dVar28 < dVar22) {
            dVar28 = FUN_802eff54(dVar22);
            dVar28 = (double)(float)(dVar22 * dVar28);
          }
          if (dVar19 == dVar28) {
            dVar22 = dVar19;
            fVar1 = FLOAT_80577c18;
          }
          else {
            dVar22 = (double)(float)(1.0 / dVar28);
            dVar28 = -(dVar28 * dVar22 * dVar22 - (dVar22 + dVar22));
            dVar22 = (double)(float)(-(double)local_25c * dVar28);
            fVar1 = (float)((double)local_258 * dVar28);
          }
          dVar24 = (double)fVar1;
          dVar23 = (double)FLOAT_80577c18;
          dVar28 = dVar19;
          if (*(char *)(iVar13 + 0x14c) != '\0') {
            local_280 = *(float *)(iVar10 + 0xac) - *(float *)(iVar10 + 0xb8);
            local_27c = *(float *)(iVar10 + 0xb0) - *(float *)(iVar10 + 0xbc);
            local_278 = *(float *)(iVar10 + 0xb4) - *(float *)(iVar10 + 0xc0);
            dVar21 = (double)local_280 * (double)local_280 + (double)local_27c * (double)local_27c +
                     (double)local_278 * (double)local_278;
            local_268 = local_280;
            local_264 = local_27c;
            local_260 = local_278;
            if (dVar19 < dVar21) {
              dVar19 = FUN_802eff54(dVar21);
              dVar19 = (double)(float)(dVar21 * dVar19);
            }
            dVar23 = (double)(float)(dVar23 + (double)(float)((double)(float)(dVar29 * dVar19) /
                                                             dVar25));
          }
          FUN_8023411c(afStack_230,(float *)(iVar10 + 0xac),&local_2e0);
          dVar20 = (double)fVar4;
          dVar19 = (double)fVar3;
          local_2cc = local_2d8;
          dVar21 = (double)(float)(dVar19 - (double)(float)(dVar26 * dVar19));
          local_2c0 = (float)dVar28;
          dVar19 = (double)(float)((double)(float)(dVar25 * (double)(float)((double)(float)(dVar23 +
                                                                                           dVar20) -
                                                                           dVar30)) - dVar20);
          local_2b4 = (float)dVar28;
          fVar1 = (float)(dVar23 * (double)(float)((double)(float)(dVar18 * dVar22) * dVar25));
          local_2bc = (float)((double)(float)(dVar17 * dVar24) * dVar26);
          local_2c8 = local_2bc - fVar1;
          local_2d0 = local_2dc +
                      ((float)((double)(float)(dVar17 * dVar22) * dVar21) -
                      (float)((double)(float)(dVar18 * dVar24) * dVar19));
          local_2b8 = (float)((double)(float)(dVar17 * dVar22) * dVar26);
          local_2d4 = local_2e0 +
                      (float)((double)(float)(dVar17 * dVar24) * dVar21) +
                      (float)((double)(float)(dVar18 * dVar22) * dVar19);
          fVar2 = (float)(dVar23 * (double)(float)((double)(float)(dVar18 * dVar24) * dVar25));
          local_2bc = local_2bc + fVar1;
          local_2c4 = local_2b8 + fVar2;
          local_2b8 = local_2b8 - fVar2;
          FUN_80250b74(0x80,0,4);
          local_28c = local_2d4 - local_2c8;
          local_288 = local_2d0 - local_2c4;
          local_284 = local_2cc - local_2c0;
          DAT_cc008000 = local_28c;
          DAT_cc008000 = local_288;
          DAT_cc008000 = local_284;
          if (iVar14 < 0) {
            DAT_cc008000._0_1_ = 0;
          }
          local_298 = local_2d4 - local_2bc;
          local_294 = local_2d0 - local_2b8;
          local_290 = local_2cc - local_2b4;
          DAT_cc008000 = local_298;
          DAT_cc008000 = local_294;
          DAT_cc008000 = local_290;
          if (iVar14 < 0) {
            DAT_cc008000._0_1_ = 1;
          }
          local_2a4 = local_2d4 + local_2c8;
          local_2a0 = local_2d0 + local_2c4;
          local_29c = local_2cc + local_2c0;
          DAT_cc008000 = local_2a4;
          DAT_cc008000 = local_2a0;
          DAT_cc008000 = local_29c;
          if (iVar14 < 0) {
            DAT_cc008000._0_1_ = 2;
          }
          local_2b0 = local_2d4 + local_2bc;
          local_2ac = local_2d0 + local_2b8;
          local_2a8 = local_2cc + local_2b4;
          DAT_cc008000 = local_2b0;
          DAT_cc008000 = local_2ac;
          DAT_cc008000 = local_2a8;
          if (iVar14 < 0) {
            DAT_cc008000._0_1_ = 3;
          }
        }
      }
    }
    iVar10 = (*pcVar9)(param_3,iVar10);
  } while( true );
}



// ===== 80329848 FUN_80329848 =====

void FUN_80329848(int param_1,int param_2,int param_3)

{
  float afStack_38 [13];
  
  FUN_80325f9c(param_1,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),param_2);
  FUN_80250e00(0,1,1);
  FUN_8024fef4(0xd,0x80570f60,2);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (*(char *)(param_1 + 0xc0) != '\0') {
    FUN_8024f27c(0xd,2);
  }
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xd,1,0,0);
  FUN_80233740(afStack_38);
  FUN_802544a0(afStack_38,0);
  FUN_80254548(0);
  return;
}



// ===== 80329994 FUN_80329994 =====

/* WARNING: Removing unreachable block (ram,0x80329a2c) */
/* WARNING: Removing unreachable block (ram,0x80329a24) */
/* WARNING: Removing unreachable block (ram,0x80329a20) */
/* WARNING: Removing unreachable block (ram,0x80329a14) */
/* WARNING: Removing unreachable block (ram,0x803299f4) */
/* WARNING: Removing unreachable block (ram,0x803299e8) */
/* WARNING: Removing unreachable block (ram,0x803299d4) */
/* WARNING: Removing unreachable block (ram,0x803299c8) */
/* WARNING: Removing unreachable block (ram,0x803299c4) */
/* WARNING: Removing unreachable block (ram,0x803299c0) */
/* WARNING: Removing unreachable block (ram,0x803299b8) */
/* WARNING: Removing unreachable block (ram,0x803299b4) */

void FUN_80329994(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  
  dVar5 = (double)FLOAT_80577c1c;
  fVar1 = *(float *)(param_3 + 0xac);
  fVar2 = *(float *)(param_3 + 0xb8);
  fVar3 = *(float *)(param_3 + 0xb4);
  fVar4 = *(float *)(param_3 + 0xc0);
  param_1[1] = *(float *)(param_3 + 0xb0) - *(float *)(param_3 + 0xbc);
  param_1[2] = fVar3 - fVar4;
  *param_1 = fVar1 - fVar2;
  dVar6 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar5 <= dVar6) {
    dVar5 = FUN_802eff54(dVar6);
    *param_1 = (float)((double)*param_1 * dVar5);
    param_1[1] = (float)((double)param_1[1] * dVar5);
    param_1[2] = (float)((double)param_1[2] * dVar5);
  }
  else {
    *param_1 = *(float *)(param_2 + 0x98);
    param_1[1] = *(float *)(param_2 + 0x9c);
    param_1[2] = *(float *)(param_2 + 0xa0);
  }
  return;
}



// ===== 80329a68 FUN_80329a68 =====

/* WARNING: Removing unreachable block (ram,0x80329ae8) */
/* WARNING: Removing unreachable block (ram,0x80329ae0) */
/* WARNING: Removing unreachable block (ram,0x80329adc) */
/* WARNING: Removing unreachable block (ram,0x80329ad0) */
/* WARNING: Removing unreachable block (ram,0x80329aac) */
/* WARNING: Removing unreachable block (ram,0x80329aa8) */
/* WARNING: Removing unreachable block (ram,0x80329aa0) */
/* WARNING: Removing unreachable block (ram,0x80329a9c) */
/* WARNING: Removing unreachable block (ram,0x80329a98) */
/* WARNING: Removing unreachable block (ram,0x80329a94) */
/* WARNING: Removing unreachable block (ram,0x80329a8c) */
/* WARNING: Removing unreachable block (ram,0x80329a88) */

void FUN_80329a68(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)FLOAT_80577c1c;
  fVar1 = *(float *)(param_3 + 0xb0);
  fVar2 = *(float *)(param_2 + 0xa8);
  *param_1 = *(float *)(param_3 + 0xac) - *(float *)(param_2 + 0xa4);
  param_1[1] = fVar1 - fVar2;
  param_1[2] = *(float *)(param_3 + 0xb4) - *(float *)(param_2 + 0xac);
  dVar4 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar3 <= dVar4) {
    dVar3 = FUN_802eff54(dVar4);
    *param_1 = (float)((double)*param_1 * dVar3);
    param_1[1] = (float)((double)param_1[1] * dVar3);
    param_1[2] = (float)((double)param_1[2] * dVar3);
  }
  else {
    *param_1 = *(float *)(param_2 + 0x98);
    param_1[1] = *(float *)(param_2 + 0x9c);
    param_1[2] = *(float *)(param_2 + 0xa0);
  }
  return;
}



// ===== 80329b40 FUN_80329b40 =====

/* WARNING: Removing unreachable block (ram,0x80329c14) */
/* WARNING: Removing unreachable block (ram,0x80329c0c) */
/* WARNING: Removing unreachable block (ram,0x80329c08) */
/* WARNING: Removing unreachable block (ram,0x80329bfc) */
/* WARNING: Removing unreachable block (ram,0x80329bd4) */
/* WARNING: Removing unreachable block (ram,0x80329bd0) */
/* WARNING: Removing unreachable block (ram,0x80329bcc) */
/* WARNING: Removing unreachable block (ram,0x80329bc4) */
/* WARNING: Removing unreachable block (ram,0x80329bc0) */
/* WARNING: Removing unreachable block (ram,0x80329bbc) */
/* WARNING: Removing unreachable block (ram,0x80329bb4) */
/* WARNING: Removing unreachable block (ram,0x80329bb0) */
/* WARNING: Removing unreachable block (ram,0x80329ba8) */
/* WARNING: Removing unreachable block (ram,0x80329ba0) */
/* WARNING: Removing unreachable block (ram,0x80329b9c) */
/* WARNING: Removing unreachable block (ram,0x80329b98) */
/* WARNING: Removing unreachable block (ram,0x80329b90) */
/* WARNING: Removing unreachable block (ram,0x80329b8c) */

void FUN_80329b40(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  
  for (iVar3 = *(int *)(param_3 + (uint)*(ushort *)(*param_2 + 0x42));
      (iVar3 != 0 && (*(int *)(iVar3 + 0xc) != 1));
      iVar3 = *(int *)(iVar3 + (uint)*(ushort *)(*param_2 + 0x42))) {
  }
  if (iVar3 == 0) {
    fVar1 = *(float *)(param_3 + 0xb0);
    fVar2 = (float)param_2[0x2a];
    *param_1 = *(float *)(param_3 + 0xac) - (float)param_2[0x29];
    param_1[1] = fVar1 - fVar2;
    param_1[2] = *(float *)(param_3 + 0xb4) - (float)param_2[0x2b];
  }
  else {
    fVar1 = *(float *)(iVar3 + 0xb0);
    fVar2 = *(float *)(param_3 + 0xb0);
    *param_1 = *(float *)(iVar3 + 0xac) - *(float *)(param_3 + 0xac);
    param_1[1] = fVar1 - fVar2;
    param_1[2] = *(float *)(iVar3 + 0xb4) - *(float *)(param_3 + 0xb4);
  }
  dVar4 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if ((double)FLOAT_80577c1c <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    *param_1 = (float)((double)*param_1 * dVar4);
    param_1[1] = (float)((double)param_1[1] * dVar4);
    param_1[2] = (float)((double)param_1[2] * dVar4);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}



// ===== 80329c50 FUN_80329c50 =====

/* WARNING: Removing unreachable block (ram,0x80329e74) */
/* WARNING: Removing unreachable block (ram,0x80329e6c) */
/* WARNING: Removing unreachable block (ram,0x80329e68) */
/* WARNING: Removing unreachable block (ram,0x80329e5c) */
/* WARNING: Removing unreachable block (ram,0x80329e38) */
/* WARNING: Removing unreachable block (ram,0x80329e34) */
/* WARNING: Removing unreachable block (ram,0x80329e30) */
/* WARNING: Removing unreachable block (ram,0x80329e28) */
/* WARNING: Removing unreachable block (ram,0x80329e24) */
/* WARNING: Removing unreachable block (ram,0x80329e20) */
/* WARNING: Removing unreachable block (ram,0x80329e14) */
/* WARNING: Removing unreachable block (ram,0x80329e10) */
/* WARNING: Removing unreachable block (ram,0x80329de8) */
/* WARNING: Removing unreachable block (ram,0x80329de0) */
/* WARNING: Removing unreachable block (ram,0x80329ddc) */
/* WARNING: Removing unreachable block (ram,0x80329dd0) */
/* WARNING: Removing unreachable block (ram,0x80329dac) */
/* WARNING: Removing unreachable block (ram,0x80329da8) */
/* WARNING: Removing unreachable block (ram,0x80329da4) */
/* WARNING: Removing unreachable block (ram,0x80329d9c) */
/* WARNING: Removing unreachable block (ram,0x80329d98) */
/* WARNING: Removing unreachable block (ram,0x80329d94) */
/* WARNING: Removing unreachable block (ram,0x80329d88) */
/* WARNING: Removing unreachable block (ram,0x80329d84) */
/* WARNING: Removing unreachable block (ram,0x80329d44) */
/* WARNING: Removing unreachable block (ram,0x80329d3c) */
/* WARNING: Removing unreachable block (ram,0x80329d38) */
/* WARNING: Removing unreachable block (ram,0x80329d2c) */
/* WARNING: Removing unreachable block (ram,0x80329d08) */
/* WARNING: Removing unreachable block (ram,0x80329d04) */
/* WARNING: Removing unreachable block (ram,0x80329d00) */
/* WARNING: Removing unreachable block (ram,0x80329cf8) */
/* WARNING: Removing unreachable block (ram,0x80329cf4) */
/* WARNING: Removing unreachable block (ram,0x80329cf0) */
/* WARNING: Removing unreachable block (ram,0x80329ce4) */
/* WARNING: Removing unreachable block (ram,0x80329ce0) */

void FUN_80329c50(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar5 = (uint)*(ushort *)(*param_2 + 0x42);
  for (iVar4 = *(int *)(param_3 + uVar5); (iVar4 != 0 && (*(int *)(iVar4 + 0xc) != 1));
      iVar4 = *(int *)(iVar4 + uVar5)) {
  }
  for (iVar6 = *(int *)(param_3 + uVar5 + 4); (iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1));
      iVar6 = *(int *)(iVar6 + uVar5 + 4)) {
  }
  local_24 = FLOAT_80577c10;
  local_20 = FLOAT_80577c10;
  local_1c = FLOAT_80577c10;
  if (iVar4 != 0) {
    fVar1 = *(float *)(iVar4 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar4 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar4 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577c1c <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_24 = (float)((double)fVar1 * dVar7);
      local_20 = (float)((double)fVar2 * dVar7);
      local_1c = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  local_30 = FLOAT_80577c10;
  local_2c = FLOAT_80577c10;
  local_28 = FLOAT_80577c10;
  if (iVar6 != 0) {
    fVar1 = *(float *)(iVar6 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar6 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar6 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577c1c <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_30 = (float)((double)fVar1 * dVar7);
      local_2c = (float)((double)fVar2 * dVar7);
      local_28 = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  dVar7 = (double)FLOAT_80577c1c;
  *param_1 = local_24 - local_30;
  param_1[1] = local_20 - local_2c;
  param_1[2] = local_1c - local_28;
  dVar8 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar7 <= dVar8) {
    dVar7 = FUN_802eff54(dVar8);
    *param_1 = (float)((double)*param_1 * dVar7);
    param_1[1] = (float)((double)param_1[1] * dVar7);
    param_1[2] = (float)((double)param_1[2] * dVar7);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}



// ===== 80329eb8 FUN_80329eb8 =====

undefined4 * FUN_80329eb8(undefined4 *param_1)

{
  FUN_80325c8c(param_1);
  *param_1 = &DAT_8039dbf0;
  return param_1;
}



// ===== 80329ef4 FUN_80329ef4 =====

void FUN_80329ef4(float *param_1,float *param_2,int param_3)

{
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_8023411c(param_1,param_2,&local_24);
  FUN_8023411c(param_1,param_2 + 3,&local_30);
  FUN_8023411c(param_1,param_2 + 6,&local_3c);
  FUN_8023411c(param_1,param_2 + 9,&local_48);
  FUN_80250b74(0x80,0,4);
  DAT_cc008000 = local_24;
  DAT_cc008000 = local_20;
  DAT_cc008000 = local_1c;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 0;
  }
  DAT_cc008000 = local_30;
  DAT_cc008000 = local_2c;
  DAT_cc008000 = local_28;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 1;
  }
  DAT_cc008000 = local_3c;
  DAT_cc008000 = local_38;
  DAT_cc008000 = local_34;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 2;
  }
  DAT_cc008000 = local_48;
  DAT_cc008000 = local_44;
  DAT_cc008000 = local_40;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 3;
  }
  return;
}



// ===== 8032a02c FUN_8032a02c =====

void FUN_8032a02c(void)

{
  return;
}



// ===== 8032a030 FUN_8032a030 =====

float * FUN_8032a030(float *param_1,float *param_2,float *param_3)

{
  FUN_8023411c(param_2,param_3,param_1);
  return param_1;
}



// ===== 8032a06c FUN_8032a06c =====

void FUN_8032a06c(void)

{
  return;
}



// ===== 8032a070 FUN_8032a070 =====

/* WARNING: Removing unreachable block (ram,0x8032a1b8) */
/* WARNING: Removing unreachable block (ram,0x8032a1ac) */
/* WARNING: Removing unreachable block (ram,0x8032a1a8) */
/* WARNING: Removing unreachable block (ram,0x8032a1a4) */
/* WARNING: Removing unreachable block (ram,0x8032a198) */
/* WARNING: Removing unreachable block (ram,0x8032a190) */
/* WARNING: Removing unreachable block (ram,0x8032a16c) */
/* WARNING: Removing unreachable block (ram,0x8032a160) */
/* WARNING: Removing unreachable block (ram,0x8032a15c) */
/* WARNING: Removing unreachable block (ram,0x8032a158) */
/* WARNING: Removing unreachable block (ram,0x8032a14c) */
/* WARNING: Removing unreachable block (ram,0x8032a144) */
/* WARNING: Removing unreachable block (ram,0x8032a120) */
/* WARNING: Removing unreachable block (ram,0x8032a114) */
/* WARNING: Removing unreachable block (ram,0x8032a110) */
/* WARNING: Removing unreachable block (ram,0x8032a10c) */
/* WARNING: Removing unreachable block (ram,0x8032a100) */
/* WARNING: Removing unreachable block (ram,0x8032a0f8) */
/* WARNING: Removing unreachable block (ram,0x8032a0d4) */
/* WARNING: Removing unreachable block (ram,0x8032a0c8) */
/* WARNING: Removing unreachable block (ram,0x8032a0c4) */
/* WARNING: Removing unreachable block (ram,0x8032a0c0) */
/* WARNING: Removing unreachable block (ram,0x8032a0b4) */
/* WARNING: Removing unreachable block (ram,0x8032a0ac) */

void FUN_8032a070(float *param_1,float *param_2,float *param_3,int param_4)

{
  FUN_80250b74(0x80,0,4);
  DAT_cc008000 = *param_1 - *param_2;
  DAT_cc008000 = param_1[1] - param_2[1];
  DAT_cc008000 = param_1[2] - param_2[2];
  if (param_4 != 0) {
    DAT_cc008000._0_1_ = 0;
  }
  DAT_cc008000 = *param_1 - *param_3;
  DAT_cc008000 = param_1[1] - param_3[1];
  DAT_cc008000 = param_1[2] - param_3[2];
  if (param_4 != 0) {
    DAT_cc008000._0_1_ = 1;
  }
  DAT_cc008000 = *param_1 + *param_2;
  DAT_cc008000 = param_1[1] + param_2[1];
  DAT_cc008000 = param_1[2] + param_2[2];
  if (param_4 != 0) {
    DAT_cc008000._0_1_ = 2;
  }
  DAT_cc008000 = *param_1 + *param_3;
  DAT_cc008000 = param_1[1] + param_3[1];
  DAT_cc008000 = param_1[2] + param_3[2];
  if (param_4 != 0) {
    DAT_cc008000._0_1_ = 3;
  }
  return;
}



// ===== 8032a1fc FUN_8032a1fc =====

void FUN_8032a1fc(int param_1,int param_2,int param_3)

{
  FUN_80325f9c(param_1,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),param_2);
  FUN_80250e00(0,1,1);
  FUN_8024fef4(0xd,0x80570f80,2);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (*(char *)(param_1 + 0xc0) != '\0') {
    FUN_8024f27c(0xd,2);
  }
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xd,1,0,0);
  FUN_80254548(0);
  if ((*(byte *)(*(int *)(param_3 + 0x24) + 0x14e) & 3) == 1) {
    FUN_8032ba48(param_1,param_2,param_3);
  }
  else {
    FUN_8032a310(param_1,param_2,param_3);
  }
  return;
}



// ===== 8032a308 FUN_8032a308 =====

int FUN_8032a308(int param_1)

{
  return param_1 + 0x9c;
}



// ===== 8032a310 FUN_8032a310 =====

/* WARNING: Removing unreachable block (ram,0x8032b024) */
/* WARNING: Removing unreachable block (ram,0x8032b01c) */
/* WARNING: Removing unreachable block (ram,0x8032b014) */
/* WARNING: Removing unreachable block (ram,0x8032b00c) */
/* WARNING: Removing unreachable block (ram,0x8032b004) */
/* WARNING: Removing unreachable block (ram,0x8032affc) */
/* WARNING: Removing unreachable block (ram,0x8032aff4) */
/* WARNING: Removing unreachable block (ram,0x8032afec) */
/* WARNING: Removing unreachable block (ram,0x8032afe4) */
/* WARNING: Removing unreachable block (ram,0x8032afdc) */
/* WARNING: Removing unreachable block (ram,0x8032afd4) */
/* WARNING: Removing unreachable block (ram,0x8032afcc) */
/* WARNING: Removing unreachable block (ram,0x8032afc4) */
/* WARNING: Removing unreachable block (ram,0x8032afbc) */
/* WARNING: Removing unreachable block (ram,0x8032ae44) */
/* WARNING: Removing unreachable block (ram,0x8032ae7c) */
/* WARNING: Removing unreachable block (ram,0x8032a91c) */
/* WARNING: Removing unreachable block (ram,0x8032ae48) */
/* WARNING: Removing unreachable block (ram,0x8032a908) */
/* WARNING: Removing unreachable block (ram,0x8032ae6c) */
/* WARNING: Removing unreachable block (ram,0x8032a93c) */
/* WARNING: Removing unreachable block (ram,0x8032a900) */
/* WARNING: Removing unreachable block (ram,0x8032ae78) */
/* WARNING: Removing unreachable block (ram,0x8032ac98) */
/* WARNING: Removing unreachable block (ram,0x8032a90c) */
/* WARNING: Removing unreachable block (ram,0x8032a8fc) */
/* WARNING: Removing unreachable block (ram,0x8032a760) */
/* WARNING: Removing unreachable block (ram,0x8032a758) */
/* WARNING: Removing unreachable block (ram,0x8032a754) */
/* WARNING: Removing unreachable block (ram,0x8032a74c) */
/* WARNING: Removing unreachable block (ram,0x8032a704) */
/* WARNING: Removing unreachable block (ram,0x8032a6f4) */
/* WARNING: Removing unreachable block (ram,0x8032a69c) */
/* WARNING: Removing unreachable block (ram,0x8032a694) */
/* WARNING: Removing unreachable block (ram,0x8032a690) */
/* WARNING: Removing unreachable block (ram,0x8032a688) */
/* WARNING: Removing unreachable block (ram,0x8032a640) */
/* WARNING: Removing unreachable block (ram,0x8032a630) */
/* WARNING: Removing unreachable block (ram,0x8032a388) */
/* WARNING: Removing unreachable block (ram,0x8032a380) */
/* WARNING: Removing unreachable block (ram,0x8032a378) */
/* WARNING: Removing unreachable block (ram,0x8032a370) */
/* WARNING: Removing unreachable block (ram,0x8032a368) */
/* WARNING: Removing unreachable block (ram,0x8032a360) */
/* WARNING: Removing unreachable block (ram,0x8032a358) */
/* WARNING: Removing unreachable block (ram,0x8032a350) */
/* WARNING: Removing unreachable block (ram,0x8032a348) */
/* WARNING: Removing unreachable block (ram,0x8032a340) */
/* WARNING: Removing unreachable block (ram,0x8032a338) */
/* WARNING: Removing unreachable block (ram,0x8032a330) */
/* WARNING: Removing unreachable block (ram,0x8032a328) */
/* WARNING: Removing unreachable block (ram,0x8032a320) */
/* WARNING: Removing unreachable block (ram,0x8032a910) */
/* WARNING: Removing unreachable block (ram,0x8032a930) */
/* WARNING: Removing unreachable block (ram,0x8032aa88) */
/* WARNING: Removing unreachable block (ram,0x8032ae84) */

void FUN_8032a310(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  ushort uVar7;
  uint uVar6;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  code *pcVar12;
  code *pcVar13;
  float *pfVar14;
  int iVar15;
  uint uVar16;
  ushort *puVar17;
  double dVar18;
  double in_f18;
  double dVar19;
  double in_f19;
  double in_f20;
  double in_f21;
  double dVar20;
  double in_f22;
  double in_f23;
  double dVar21;
  double in_f24;
  double dVar22;
  double in_f25;
  double dVar23;
  double in_f26;
  double dVar24;
  double dVar25;
  double in_f27;
  double dVar26;
  double in_f28;
  double dVar27;
  double in_f29;
  double dVar28;
  double in_f30;
  double dVar29;
  double in_f31;
  double dVar30;
  double in_ps18_1;
  double in_ps19_1;
  double in_ps20_1;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar31;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_438;
  float local_434;
  float local_430;
  float local_42c;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float local_414;
  float local_410;
  float local_40c;
  float local_408;
  float local_404;
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  undefined4 local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  float local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  float local_3ac;
  float local_3a8;
  float local_3a4;
  float local_3a0;
  float local_39c;
  float local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  float local_388 [8];
  float afStack_368 [12];
  float local_338;
  float local_334;
  float local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  float local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  float local_310;
  undefined4 local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float fStack_2a8;
  undefined4 local_2a4;
  float local_2a0;
  undefined4 local_294;
  float local_290;
  undefined4 local_284;
  float local_280;
  float afStack_278 [12];
  float afStack_248 [12];
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  int aiStack_1e8 [14];
  float afStack_1b0 [12];
  float fStack_180;
  undefined4 local_17c;
  float local_178;
  undefined4 local_16c;
  float local_168;
  undefined4 local_15c;
  float local_158;
  undefined4 local_128;
  uint uStack_124;
  undefined4 local_120;
  uint uStack_11c;
  longlong local_118;
  float local_d8;
  float fStack_d4;
  float local_c8;
  float fStack_c4;
  float local_b8;
  float fStack_b4;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  local_b8 = (float)in_f20;
  fStack_b4 = (float)in_ps20_1;
  local_c8 = (float)in_f19;
  fStack_c4 = (float)in_ps19_1;
  local_d8 = (float)in_f18;
  fStack_d4 = (float)in_ps18_1;
  uVar31 = FUN_802559f8();
  piVar8 = (int *)((ulonglong)uVar31 >> 0x20);
  pfVar14 = (float *)uVar31;
  local_128 = 0x43300000;
  local_120 = 0x43300000;
  FUN_80325f9c((int)piVar8,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),(int)pfVar14);
  FUN_80250e00(0,1,1);
  FUN_8024fef4(0xd,0x80570f80,2);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (*(char *)(piVar8 + 0x30) != '\0') {
    FUN_8024f27c(0xd,2);
  }
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xd,1,0,0);
  FUN_80254548(0);
  iVar9 = *(int *)(param_3 + 0x24);
  puVar17 = (ushort *)(iVar9 + 0x9c);
  local_218 = *pfVar14;
  local_214 = pfVar14[1];
  local_210 = pfVar14[2];
  local_20c = pfVar14[3];
  local_208 = pfVar14[4];
  local_204 = pfVar14[5];
  local_200 = pfVar14[6];
  local_1fc = pfVar14[7];
  local_1f8 = pfVar14[8];
  local_1f4 = pfVar14[9];
  local_1f0 = pfVar14[10];
  local_1ec = pfVar14[0xb];
  if (FLOAT_80577c40 != pfVar14[0x22]) {
    FUN_80254460(local_388);
    iVar11 = (int)local_388[0];
    local_118 = (longlong)iVar11;
    if (iVar11 == 1) {
      local_1ec = local_1ec + pfVar14[0x22];
    }
    else if ((iVar11 < 1) && (-1 < iVar11)) {
      FUN_8023411c(pfVar14,pfVar14 + 0x23,&local_418);
      iVar11 = FUN_80320984(&local_418,&local_418);
      if (iVar11 == 0) {
        local_1ec = local_1ec + pfVar14[0x22];
      }
      else if (local_410 < FLOAT_80577c40) {
        fVar2 = pfVar14[0x22];
        local_20c = local_20c - local_418 * fVar2;
        local_1fc = local_1fc - local_414 * fVar2;
        local_1ec = local_1ec - local_410 * fVar2;
      }
      else {
        fVar2 = pfVar14[0x22];
        local_20c = local_20c + local_418 * fVar2;
        local_1fc = local_1fc + local_414 * fVar2;
        local_1ec = local_1ec + local_410 * fVar2;
      }
    }
  }
  FUN_80327b38(aiStack_1e8,(int)&local_218,param_3);
  pcVar10 = (code *)(**(code **)(*piVar8 + 0x18))(piVar8,param_3);
  if (*(char *)(iVar9 + 0x14a) == '\a') {
    FUN_802337a0(&local_218,afStack_1b0,afStack_248);
    FUN_802544a0(afStack_248,0);
    local_398 = local_158;
    local_39c = local_168;
    local_3a0 = local_178;
    local_3e8 = local_17c;
    dVar18 = (double)local_178 * (double)local_178 + (double)local_168 * (double)local_168 +
             (double)local_158 * (double)local_158;
    local_3e4 = local_16c;
    local_3e0 = local_15c;
    local_394 = local_17c;
    local_390 = local_16c;
    local_38c = local_15c;
    local_3f4 = local_178;
    local_3f0 = local_168;
    local_3ec = local_158;
    if ((double)FLOAT_80577c44 <= dVar18) {
      dVar18 = FUN_802eff54(dVar18);
      local_3a0 = (float)((double)local_3a0 * dVar18);
      local_39c = (float)((double)local_39c * dVar18);
      local_398 = (float)((double)local_398 * dVar18);
    }
  }
  else {
    FUN_802337a0(&local_218,afStack_1b0,afStack_278);
    FUN_802544a0(afStack_278,0);
    FUN_80313b9c(*(int *)(param_3 + 0x20),&fStack_2a8);
    FUN_802337a0(&fStack_180,&fStack_2a8,&fStack_2a8);
    local_398 = local_280;
    local_39c = local_290;
    local_3a0 = local_2a0;
    local_400 = local_2a4;
    dVar18 = (double)local_2a0 * (double)local_2a0 + (double)local_290 * (double)local_290 +
             (double)local_280 * (double)local_280;
    local_3fc = local_294;
    local_3f8 = local_284;
    local_394 = local_2a4;
    local_390 = local_294;
    local_38c = local_284;
    local_40c = local_2a0;
    local_408 = local_290;
    local_404 = local_280;
    if ((double)FLOAT_80577c44 <= dVar18) {
      dVar18 = FUN_802eff54(dVar18);
      local_3a0 = (float)((double)local_3a0 * dVar18);
      local_39c = (float)((double)local_39c * dVar18);
      local_398 = (float)((double)local_398 * dVar18);
    }
  }
  fVar2 = FLOAT_80577c48;
  for (iVar11 = *(int *)(param_3 + 0x3c); (iVar11 != 0 && (fVar2 < *(float *)(iVar11 + 0xcc)));
      iVar11 = *(int *)(iVar11 + (uint)*(ushort *)(param_3 + 0x42))) {
    *(undefined4 *)(iVar11 + 0xcc) = local_394;
    *(undefined4 *)(iVar11 + 0xd0) = local_390;
    *(undefined4 *)(iVar11 + 0xd4) = local_38c;
  }
  uStack_124 = (int)*(char *)(iVar9 + 0x145) ^ 0x80000000;
  uStack_11c = (int)*(char *)(iVar9 + 0x146) ^ 0x80000000;
  dVar21 = (double)((float)((double)(CONCAT44(local_128,(int)*(char *)(iVar9 + 0x145)) ^ 0x80000000)
                           - DOUBLE_80577c58) / FLOAT_80577c4c);
  dVar18 = (double)((float)((double)(CONCAT44(local_120,(int)*(char *)(iVar9 + 0x146)) ^ 0x80000000)
                           - DOUBLE_80577c58) / FLOAT_80577c4c);
  pcVar12 = (code *)(**(code **)(*piVar8 + 0x10))(piVar8,*puVar17 & 0x800);
  pcVar13 = (code *)(**(code **)(*piVar8 + 0x14))(piVar8,*puVar17 & 0x800);
  uVar16 = 1;
  iVar11 = (*pcVar12)(param_3);
  dVar24 = (double)FLOAT_80577c40;
  dVar26 = (double)FLOAT_80577c50;
  dVar28 = (double)FLOAT_80577c54;
  dVar29 = (double)FLOAT_80577c48;
  dVar30 = (double)FLOAT_80577c44;
  dVar27 = DOUBLE_80577c60;
  do {
    if (iVar11 == 0) {
      FUN_80255a44();
      return;
    }
    fVar2 = *(float *)(iVar11 + 0x30) * *(float *)(iVar11 + 0x38);
    dVar23 = (double)(fVar2 * *(float *)(*(int *)(iVar11 + 200) + 0x58));
    if (dVar30 <= dVar23) {
      uVar7 = *(ushort *)(*(int *)(*(int *)(iVar11 + 200) + 0x24) + 0x9c) & 0x6000;
      if (uVar7 == 0x4000) {
        fVar2 = *(float *)(iVar11 + 0x34) * *(float *)(iVar11 + 0x38);
      }
      else if (uVar7 < 0x4000) {
        if (uVar7 != 0x2000) goto LAB_8032a8cc;
        fVar2 = *(float *)(iVar11 + 0x30) * *(float *)(iVar11 + 0x3c);
      }
      else if (uVar7 != 0x6000) {
LAB_8032a8cc:
        fVar2 = *(float *)(iVar11 + 0x34) * *(float *)(iVar11 + 0x3c);
      }
      dVar22 = (double)(fVar2 * *(float *)(*(int *)(iVar11 + 200) + 0x5c));
      if (dVar30 <= dVar22) {
        dVar20 = (double)FLOAT_80577c48;
        dVar25 = dVar24;
        if (*(char *)(iVar9 + 0x14c) != '\0') {
          local_424 = *(float *)(iVar11 + 0xac) - *(float *)(iVar11 + 0xb8);
          local_420 = *(float *)(iVar11 + 0xb0) - *(float *)(iVar11 + 0xbc);
          local_41c = *(float *)(iVar11 + 0xb4) - *(float *)(iVar11 + 0xc0);
          dVar19 = (double)local_424 * (double)local_424 + (double)local_420 * (double)local_420 +
                   (double)local_41c * (double)local_41c;
          local_3ac = local_424;
          local_3a8 = local_420;
          local_3a4 = local_41c;
          if (dVar24 < dVar19) {
            dVar24 = FUN_802eff54(dVar19);
            dVar24 = (double)(float)(dVar19 * dVar24);
          }
          dVar20 = (double)(float)(dVar20 + (double)(float)((double)(float)(dVar26 * dVar24) /
                                                           dVar22));
        }
        FUN_80326730(piVar8,iVar11,puVar17,(int)pfVar14,uVar16);
        uVar6 = (uint)*(byte *)(iVar11 + 0x9a);
        uVar16 = 0;
        local_430 = *(float *)(iVar11 + 0x40);
        local_42c = *(float *)(iVar11 + 0x44);
        local_428 = *(float *)(iVar11 + 0x48);
        bVar3 = *(byte *)(iVar9 + 0x14b);
        if (uVar6 != 0) {
          local_430 = local_430 +
                      (float)(dVar28 * (double)(float)((double)CONCAT44(local_128,uVar6) - dVar27));
          uStack_124 = uVar6;
        }
        uVar6 = (uint)*(byte *)(iVar11 + 0x9b);
        if (uVar6 != 0) {
          local_42c = local_42c +
                      (float)(dVar28 * (double)(float)((double)CONCAT44(local_120,uVar6) - dVar27));
          uStack_11c = uVar6;
        }
        uVar6 = (uint)*(byte *)(iVar11 + 0x9c);
        if (uVar6 != 0) {
          local_428 = local_428 +
                      (float)(dVar28 * (double)(float)((double)CONCAT44(local_128,uVar6) - dVar27));
          uStack_124 = uVar6;
        }
        iVar15 = *(int *)(iVar11 + 200);
        local_430 = local_430 + *(float *)(iVar15 + 0x60);
        local_42c = local_42c + *(float *)(iVar15 + 100);
        local_428 = local_428 + *(float *)(iVar15 + 0x68);
        local_448 = (float)dVar25;
        local_444 = (float)dVar29;
        local_440 = (float)dVar25;
        local_43c = (float)dVar29;
        local_438 = (float)dVar25;
        local_434 = (float)dVar29;
        if (bVar3 == 2) {
          if (dVar25 != (double)local_428) {
            FUN_80320a58(-(double)local_428,&local_438,&local_434);
          }
          local_2d4 = -local_438;
          local_2d0 = (float)dVar25;
          local_2d8 = local_434;
          local_2cc = (float)dVar25;
          local_2c8 = local_438;
          local_2c4 = local_434;
          local_2c0 = (float)dVar25;
          local_2bc = (float)dVar25;
          local_2b8 = (float)dVar25;
          local_2b4 = (float)dVar25;
          local_2b0 = (float)dVar29;
          local_2ac = (float)dVar25;
        }
        else if (bVar3 < 2) {
          if (bVar3 == 0) {
            if (dVar25 != (double)local_430) {
              FUN_80320a58(-(double)local_430,&local_448,&local_444);
            }
            local_2c0 = -local_448;
            local_2d8 = (float)dVar29;
            local_2d4 = (float)dVar25;
            local_2d0 = (float)dVar25;
            local_2cc = (float)dVar25;
            local_2c8 = (float)dVar25;
            local_2c4 = local_444;
            local_2bc = (float)dVar25;
            local_2b8 = (float)dVar25;
            local_2b4 = local_448;
            local_2b0 = local_444;
            local_2ac = (float)dVar25;
          }
          else {
            if (dVar25 != (double)local_42c) {
              FUN_80320a58(-(double)local_42c,&local_440,&local_43c);
            }
            local_2b8 = -local_440;
            local_2d4 = (float)dVar25;
            local_2d8 = local_43c;
            local_2d0 = local_440;
            local_2cc = (float)dVar25;
            local_2c8 = (float)dVar25;
            local_2c4 = (float)dVar29;
            local_2c0 = (float)dVar25;
            local_2bc = (float)dVar25;
            local_2b4 = (float)dVar25;
            local_2b0 = local_43c;
            local_2ac = (float)dVar25;
          }
        }
        else {
          if (dVar25 != (double)local_430) {
            FUN_80320a58(-(double)local_430,&local_448,&local_444);
          }
          if (dVar25 != (double)local_42c) {
            FUN_80320a58(-(double)local_42c,&local_440,&local_43c);
          }
          if (dVar25 != (double)local_428) {
            FUN_80320a58(-(double)local_428,&local_438,&local_434);
          }
          local_2b8 = -local_440;
          local_2c0 = local_444 * local_440 * local_438 - local_448 * local_434;
          local_2c8 = local_43c * local_438;
          local_2cc = (float)dVar25;
          local_2d0 = local_444 * local_440 * local_434 + local_448 * local_438;
          local_2d8 = local_43c * local_434;
          local_2bc = (float)dVar25;
          local_2b0 = local_444 * local_43c;
          local_2b4 = local_43c * local_448;
          local_2c4 = local_448 * local_440 * local_438 + local_444 * local_434;
          local_2d4 = local_448 * local_440 * local_434 - local_444 * local_438;
          local_2ac = (float)dVar25;
        }
        if ((*(char *)(iVar9 + 0x14d) == '\x01') || (*(char *)(iVar9 + 0x14d) != '\0')) {
          fVar2 = (float)(dVar23 * dVar21);
          dVar24 = (double)(float)(dVar22 * dVar18);
          fVar4 = -local_2d8 * fVar2 - (float)((double)local_2d0 * dVar24);
          local_2dc = (float)((double)(-local_2b8 * fVar2 - (float)((double)local_2b0 * dVar24)) -
                             dVar18);
          local_2e4 = (float)((double)local_2b0 * dVar22);
          local_2f4 = (float)((double)local_2c0 * dVar22);
          local_304 = (float)((double)local_2d0 * dVar22);
          local_2ec = -local_2c8 * fVar2 - (float)((double)local_2c0 * dVar24);
          fVar2 = local_2d4;
          fVar1 = local_2c4;
          fVar5 = local_2b4;
        }
        else {
          fVar2 = (float)(dVar23 * dVar21);
          fVar1 = (float)(dVar22 * (double)(float)((double)(float)(dVar18 + dVar20) - dVar29));
          local_2f4 = (float)(dVar22 * dVar20);
          fVar4 = -local_2d8 * fVar2 - local_2d4 * fVar1;
          local_2e4 = local_2b4 * local_2f4;
          local_304 = local_2d4 * local_2f4;
          local_2f4 = local_2c4 * local_2f4;
          local_2ec = (float)(dVar18 + (double)(-local_2c8 * fVar2 - local_2c4 * fVar1));
          local_2dc = -local_2b8 * fVar2 - local_2b4 * fVar1;
          fVar2 = local_2d0;
          fVar1 = local_2c0;
          fVar5 = local_2b0;
        }
        local_2e0 = (float)((double)fVar5 * dVar23);
        local_2e8 = (float)((double)local_2b8 * dVar23);
        local_2f0 = (float)((double)fVar1 * dVar23);
        local_2f8 = (float)((double)local_2c8 * dVar23);
        local_2fc = (float)(dVar21 + (double)fVar4);
        local_300 = (float)((double)fVar2 * dVar23);
        local_308 = (float)((double)local_2d8 * dVar23);
        (*pcVar10)(&local_3c4,aiStack_1e8,iVar11);
        FUN_80234484((float *)(iVar11 + 0xcc),&local_3c4,&local_3d0);
        dVar24 = (double)local_3d0 * (double)local_3d0 + (double)local_3cc * (double)local_3cc +
                 (double)local_3c8 * (double)local_3c8;
        if (dVar30 <= dVar24) {
          dVar24 = FUN_802eff54(dVar24);
          local_3d0 = (float)((double)local_3d0 * dVar24);
          local_3cc = (float)((double)local_3cc * dVar24);
          local_3c8 = (float)((double)local_3c8 * dVar24);
          dVar24 = dVar25;
        }
        else {
          local_3d0 = local_3a0;
          local_3cc = local_39c;
          local_3c8 = local_398;
          dVar24 = dVar25;
        }
        FUN_80234484(&local_3c4,&local_3d0,&local_3b8);
        *(float *)(iVar11 + 0xcc) = local_3b8;
        *(undefined4 *)(iVar11 + 0xd0) = local_3b4;
        *(undefined4 *)(iVar11 + 0xd4) = local_3b0;
        local_3dc = *(undefined4 *)(iVar11 + 0xac);
        local_3d8 = *(undefined4 *)(iVar11 + 0xb0);
        local_3d4 = *(undefined4 *)(iVar11 + 0xb4);
        local_334 = local_3c4;
        local_338 = local_3b8;
        local_330 = local_3d0;
        local_328 = local_3b4;
        local_324 = local_3c0;
        local_320 = local_3cc;
        local_318 = local_3b0;
        local_314 = local_3bc;
        local_310 = local_3c8;
        local_32c = local_3dc;
        local_31c = local_3d8;
        local_30c = local_3d4;
        FUN_802337a0(&local_338,&local_308,afStack_368);
        FUN_80329ef4(afStack_368,(float *)&DAT_8034c328,-(uint)*(byte *)(piVar8 + 0x30) >> 0x1f);
        if (*(char *)(iVar9 + 0x149) == '\x01') {
          FUN_80329ef4(afStack_368,(float *)&DAT_8034c358,-(uint)*(byte *)(piVar8 + 0x30) >> 0x1f);
        }
      }
    }
    iVar11 = (*pcVar13)(param_3,iVar11);
  } while( true );
}



// ===== 8032b044 FUN_8032b044 =====

void FUN_8032b044(void)

{
  return;
}



// ===== 8032b048 FUN_8032b048 =====

void FUN_8032b048(void)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  bool bVar15;
  undefined8 uVar16;
  float local_48;
  float local_44;
  float local_40;
  float local_3c [7];
  longlong local_20;
  
  uVar16 = FUN_80255a0c();
  pfVar2 = (float *)((ulonglong)uVar16 >> 0x20);
  pfVar4 = (float *)uVar16;
  fVar13 = pfVar2[1];
  bVar15 = FLOAT_80577c40 != pfVar2[0x22];
  fVar14 = pfVar2[2];
  fVar12 = pfVar2[3];
  fVar11 = pfVar2[4];
  fVar10 = pfVar2[5];
  fVar9 = pfVar2[6];
  fVar8 = pfVar2[7];
  fVar7 = pfVar2[8];
  fVar6 = pfVar2[9];
  fVar5 = pfVar2[10];
  fVar1 = pfVar2[0xb];
  *pfVar4 = *pfVar2;
  pfVar4[1] = fVar13;
  pfVar4[2] = fVar14;
  pfVar4[3] = fVar12;
  pfVar4[4] = fVar11;
  pfVar4[5] = fVar10;
  pfVar4[6] = fVar9;
  pfVar4[7] = fVar8;
  pfVar4[8] = fVar7;
  pfVar4[9] = fVar6;
  pfVar4[10] = fVar5;
  pfVar4[0xb] = fVar1;
  if (bVar15) {
    FUN_80254460(local_3c);
    iVar3 = (int)local_3c[0];
    local_20 = (longlong)iVar3;
    if (iVar3 == 1) {
      pfVar4[0xb] = pfVar4[0xb] + pfVar2[0x22];
    }
    else if ((iVar3 < 1) && (-1 < iVar3)) {
      FUN_8023411c(pfVar2,pfVar2 + 0x23,&local_48);
      iVar3 = FUN_80320984(&local_48,&local_48);
      if (iVar3 == 0) {
        pfVar4[0xb] = pfVar4[0xb] + pfVar2[0x22];
      }
      else if (local_40 < FLOAT_80577c40) {
        fVar1 = pfVar2[0x22];
        pfVar4[3] = pfVar4[3] - local_48 * fVar1;
        pfVar4[7] = pfVar4[7] - local_44 * fVar1;
        pfVar4[0xb] = pfVar4[0xb] - local_40 * fVar1;
      }
      else {
        fVar1 = pfVar2[0x22];
        pfVar4[3] = pfVar4[3] + local_48 * fVar1;
        pfVar4[7] = pfVar4[7] + local_44 * fVar1;
        pfVar4[0xb] = pfVar4[0xb] + local_40 * fVar1;
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8032b204 FUN_8032b204 =====

float * FUN_8032b204(float *param_1,float *param_2,float *param_3)

{
  FUN_802337a0(param_2,param_3,param_1);
  return param_1;
}



// ===== 8032b240 FUN_8032b240 =====

void FUN_8032b240(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}



// ===== 8032b25c FUN_8032b25c =====

void FUN_8032b25c(double param_1,double param_2,double param_3,float *param_4)

{
  *param_4 = (float)param_1;
  param_4[1] = (float)param_2;
  param_4[2] = (float)param_3;
  return;
}



// ===== 8032b26c FUN_8032b26c =====

/* WARNING: Removing unreachable block (ram,0x8032b2c4) */
/* WARNING: Removing unreachable block (ram,0x8032b2bc) */
/* WARNING: Removing unreachable block (ram,0x8032b2b8) */
/* WARNING: Removing unreachable block (ram,0x8032b2ac) */
/* WARNING: Removing unreachable block (ram,0x8032b288) */
/* WARNING: Removing unreachable block (ram,0x8032b284) */

uint FUN_8032b26c(float *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = (double)FLOAT_80577c44;
  dVar2 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar1 <= dVar2) {
    dVar3 = FUN_802eff54(dVar2);
    *param_1 = (float)((double)*param_1 * dVar3);
    param_1[1] = (float)((double)param_1[1] * dVar3);
    param_1[2] = (float)((double)param_1[2] * dVar3);
  }
  return (uint)(dVar1 <= dVar2);
}



// ===== 8032b2dc FUN_8032b2dc =====

/* WARNING: Removing unreachable block (ram,0x8032b2ec) */
/* WARNING: Removing unreachable block (ram,0x8032b2e4) */
/* WARNING: Removing unreachable block (ram,0x8032b2e0) */
/* WARNING: Removing unreachable block (ram,0x8032b2dc) */

double FUN_8032b2dc(float *param_1,float *param_2)

{
  return (double)*param_1 * (double)*param_2 + (double)param_1[1] * (double)param_2[1] +
         (double)param_1[2] * (double)param_2[2];
}



// ===== 8032b2fc FUN_8032b2fc =====

undefined4 FUN_8032b2fc(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



// ===== 8032b304 FUN_8032b304 =====

undefined4 FUN_8032b304(int param_1,int param_2)

{
  return *(undefined4 *)(param_2 + (uint)*(ushort *)(param_1 + 0x42));
}



// ===== 8032b310 FUN_8032b310 =====

double FUN_8032b310(int param_1)

{
  return (double)(*(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x38) *
                 *(float *)(*(int *)(param_1 + 200) + 0x58));
}



// ===== 8032b32c FUN_8032b32c =====

double FUN_8032b32c(int param_1)

{
  float fVar1;
  ushort uVar2;
  
  uVar2 = *(ushort *)(*(int *)(*(int *)(param_1 + 200) + 0x24) + 0x9c) & 0x6000;
  if (uVar2 == 0x4000) {
    fVar1 = *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x38);
  }
  else {
    if (uVar2 < 0x4000) {
      if (uVar2 == 0x2000) {
        fVar1 = *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x3c);
        goto LAB_8032b39c;
      }
    }
    else if (uVar2 == 0x6000) {
      fVar1 = *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x38);
      goto LAB_8032b39c;
    }
    fVar1 = *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x3c);
  }
LAB_8032b39c:
  return (double)(fVar1 * *(float *)(*(int *)(param_1 + 200) + 0x5c));
}



// ===== 8032b3a8 FUN_8032b3a8 =====

/* WARNING: Removing unreachable block (ram,0x8032b3d0) */
/* WARNING: Removing unreachable block (ram,0x8032b3c4) */
/* WARNING: Removing unreachable block (ram,0x8032b3bc) */
/* WARNING: Removing unreachable block (ram,0x8032b3b8) */
/* WARNING: Removing unreachable block (ram,0x8032b3b0) */
/* WARNING: Removing unreachable block (ram,0x8032b3ac) */

float * FUN_8032b3a8(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(param_1 + 0xb0);
  fVar4 = *(float *)(param_1 + 0xbc);
  fVar1 = *(float *)(param_1 + 0xb4);
  fVar2 = *(float *)(param_1 + 0xc0);
  *param_2 = *(float *)(param_1 + 0xac) - *(float *)(param_1 + 0xb8);
  param_2[1] = fVar3 - fVar4;
  param_2[2] = fVar1 - fVar2;
  return param_2;
}



// ===== 8032b3f0 FUN_8032b3f0 =====

/* WARNING: Removing unreachable block (ram,0x8032b428) */
/* WARNING: Removing unreachable block (ram,0x8032b400) */

double FUN_8032b3f0(double param_1)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80577c40;
  if (dVar1 < param_1) {
    dVar1 = FUN_802eff54(param_1);
    dVar1 = (double)(float)(param_1 * dVar1);
  }
  return dVar1;
}



// ===== 8032b440 FUN_8032b440 =====

/* WARNING: Removing unreachable block (ram,0x8032b7a4) */
/* WARNING: Removing unreachable block (ram,0x8032b450) */

void FUN_8032b440(float *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_20;
  uint uStack_1c;
  
  uVar4 = (uint)*(byte *)(param_2 + 0x9a);
  local_30 = *(float *)(param_2 + 0x40);
  local_2c = *(float *)(param_2 + 0x44);
  local_28 = *(float *)(param_2 + 0x48);
  if (uVar4 != 0) {
    local_20 = 0x43300000;
    local_30 = local_30 +
               FLOAT_80577c54 * (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80577c60);
    uStack_1c = uVar4;
  }
  uVar4 = (uint)*(byte *)(param_2 + 0x9b);
  if (uVar4 != 0) {
    local_20 = 0x43300000;
    local_2c = local_2c +
               FLOAT_80577c54 * (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80577c60);
    uStack_1c = uVar4;
  }
  uVar4 = (uint)*(byte *)(param_2 + 0x9c);
  if (uVar4 != 0) {
    local_20 = 0x43300000;
    local_28 = local_28 +
               FLOAT_80577c54 * (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80577c60);
    uStack_1c = uVar4;
  }
  iVar3 = *(int *)(param_2 + 200);
  local_30 = local_30 + *(float *)(iVar3 + 0x60);
  local_2c = local_2c + *(float *)(iVar3 + 100);
  dVar5 = (double)FLOAT_80577c40;
  local_28 = local_28 + *(float *)(iVar3 + 0x68);
  local_34 = FLOAT_80577c40;
  local_38 = FLOAT_80577c48;
  local_3c = FLOAT_80577c40;
  local_40 = FLOAT_80577c48;
  local_44 = FLOAT_80577c40;
  local_48 = FLOAT_80577c48;
  if (param_3 == 2) {
    if (dVar5 != (double)local_28) {
      FUN_80320a58(-(double)local_28,&local_44,&local_48);
    }
    fVar2 = FLOAT_80577c48;
    fVar1 = FLOAT_80577c40;
    *param_1 = local_48;
    param_1[1] = -local_44;
    param_1[2] = fVar1;
    param_1[3] = fVar1;
    param_1[4] = local_44;
    param_1[5] = local_48;
    param_1[6] = fVar1;
    param_1[7] = fVar1;
    param_1[8] = fVar1;
    param_1[9] = fVar1;
    param_1[10] = fVar2;
    param_1[0xb] = fVar1;
    return;
  }
  if (param_3 < 2) {
    if (param_3 == 0) {
      if (dVar5 != (double)local_30) {
        FUN_80320a58(-(double)local_30,&local_34,&local_38);
      }
      fVar2 = FLOAT_80577c48;
      fVar1 = FLOAT_80577c40;
      param_1[1] = FLOAT_80577c40;
      *param_1 = fVar2;
      param_1[2] = fVar1;
      param_1[3] = fVar1;
      param_1[4] = fVar1;
      param_1[5] = local_38;
      param_1[6] = -local_34;
      param_1[7] = fVar1;
      param_1[8] = fVar1;
      param_1[9] = local_34;
      param_1[10] = local_38;
      param_1[0xb] = fVar1;
      return;
    }
    if (-1 < param_3) {
      if (dVar5 != (double)local_2c) {
        FUN_80320a58(-(double)local_2c,&local_3c,&local_40);
      }
      fVar2 = FLOAT_80577c48;
      fVar1 = FLOAT_80577c40;
      *param_1 = local_40;
      param_1[1] = fVar1;
      param_1[2] = local_3c;
      param_1[3] = fVar1;
      param_1[4] = fVar1;
      param_1[5] = fVar2;
      param_1[6] = fVar1;
      param_1[7] = fVar1;
      param_1[8] = -local_3c;
      param_1[9] = fVar1;
      param_1[10] = local_40;
      param_1[0xb] = fVar1;
      return;
    }
  }
  if ((double)FLOAT_80577c40 != (double)local_30) {
    FUN_80320a58(-(double)local_30,&local_34,&local_38);
  }
  if ((double)FLOAT_80577c40 != (double)local_2c) {
    FUN_80320a58(-(double)local_2c,&local_3c,&local_40);
  }
  if ((double)FLOAT_80577c40 != (double)local_28) {
    FUN_80320a58(-(double)local_28,&local_44,&local_48);
  }
  fVar1 = FLOAT_80577c40;
  param_1[3] = FLOAT_80577c40;
  param_1[7] = fVar1;
  param_1[8] = -local_3c;
  param_1[4] = local_40 * local_44;
  *param_1 = local_40 * local_48;
  param_1[2] = local_38 * local_3c * local_48 + local_34 * local_44;
  param_1[6] = local_38 * local_3c * local_44 - local_34 * local_48;
  param_1[5] = local_34 * local_3c * local_44 + local_38 * local_48;
  param_1[1] = local_34 * local_3c * local_48 - local_38 * local_44;
  param_1[9] = local_40 * local_34;
  param_1[10] = local_38 * local_40;
  param_1[0xb] = fVar1;
  return;
}



// ===== 8032b7c0 FUN_8032b7c0 =====

void FUN_8032b7c0(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,float *param_9)

{
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  float in_stack_00000014;
  
  *param_9 = (float)param_1;
  param_9[1] = (float)param_2;
  param_9[2] = (float)param_3;
  param_9[3] = (float)param_4;
  param_9[4] = (float)param_5;
  param_9[5] = (float)param_6;
  param_9[6] = (float)param_7;
  param_9[7] = (float)param_8;
  param_9[8] = in_stack_00000008;
  param_9[9] = in_stack_0000000c;
  param_9[10] = in_stack_00000010;
  param_9[0xb] = in_stack_00000014;
  return;
}



// ===== 8032b804 FUN_8032b804 =====

/* WARNING: Removing unreachable block (ram,0x8032b9fc) */
/* WARNING: Removing unreachable block (ram,0x8032b9f4) */
/* WARNING: Removing unreachable block (ram,0x8032b9ec) */
/* WARNING: Removing unreachable block (ram,0x8032b9e4) */
/* WARNING: Removing unreachable block (ram,0x8032b9dc) */
/* WARNING: Removing unreachable block (ram,0x8032b9d4) */
/* WARNING: Removing unreachable block (ram,0x8032b834) */
/* WARNING: Removing unreachable block (ram,0x8032b82c) */
/* WARNING: Removing unreachable block (ram,0x8032b824) */
/* WARNING: Removing unreachable block (ram,0x8032b81c) */
/* WARNING: Removing unreachable block (ram,0x8032b814) */
/* WARNING: Removing unreachable block (ram,0x8032b80c) */

void FUN_8032b804(double param_1,double param_2,double param_3,double param_4,double param_5,
                 float *param_6,int param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  
  if (((param_7 == 1) || (0 < param_7)) || (param_7 < 0)) {
    fVar2 = param_8[8];
    dVar11 = (double)(float)(param_3 * param_1);
    fVar3 = *param_8;
    dVar12 = (double)(float)(param_4 * param_2);
    fVar4 = param_8[10];
    fVar5 = param_8[2];
    fVar6 = param_8[4];
    fVar7 = param_8[9];
    fVar8 = param_8[5];
    fVar9 = param_8[1];
    fVar10 = param_8[6];
    param_6[0xb] = (float)((double)((float)(-(double)fVar2 * dVar11) -
                                   (float)((double)fVar4 * dVar12)) - param_2);
    param_6[3] = (float)(param_1 +
                        (double)((float)(-(double)fVar3 * dVar11) - (float)((double)fVar5 * dVar12))
                        );
    param_6[5] = (float)((double)fVar10 * param_4);
    param_6[10] = (float)((double)fVar7 * param_3);
    param_6[8] = (float)((double)fVar2 * param_3);
    param_6[1] = (float)((double)fVar5 * param_4);
    *param_6 = (float)((double)fVar3 * param_3);
    param_6[2] = (float)((double)fVar9 * param_3);
    param_6[4] = (float)((double)fVar6 * param_3);
    param_6[6] = (float)((double)fVar8 * param_3);
    param_6[7] = (float)(-(double)fVar6 * dVar11) - (float)((double)fVar10 * dVar12);
    param_6[9] = (float)((double)fVar4 * param_4);
  }
  else {
    fVar4 = *param_8;
    dVar11 = (double)(float)(param_3 * param_1);
    fVar5 = param_8[4];
    fVar2 = (float)(param_4 * param_5);
    fVar6 = param_8[8];
    fVar7 = param_8[6];
    fVar3 = (float)(param_4 * (double)((float)(param_2 + param_5) - FLOAT_80577c48));
    fVar8 = param_8[1];
    fVar9 = param_8[5];
    fVar10 = param_8[9];
    fVar1 = param_8[2];
    param_6[10] = (float)((double)param_8[10] * param_3);
    param_6[3] = (float)(param_1 + (double)((float)(-(double)fVar4 * dVar11) - fVar8 * fVar3));
    param_6[9] = fVar10 * fVar2;
    param_6[5] = fVar9 * fVar2;
    param_6[7] = (float)(param_2 + (double)((float)(-(double)fVar5 * dVar11) - fVar9 * fVar3));
    param_6[2] = (float)((double)fVar1 * param_3);
    param_6[1] = fVar8 * fVar2;
    *param_6 = (float)((double)fVar4 * param_3);
    param_6[4] = (float)((double)fVar5 * param_3);
    param_6[6] = (float)((double)fVar7 * param_3);
    param_6[8] = (float)((double)fVar6 * param_3);
    param_6[0xb] = (float)(-(double)fVar6 * dVar11) - fVar10 * fVar3;
  }
  return;
}



// ===== 8032ba0c FUN_8032ba0c =====

float * FUN_8032ba0c(float *param_1,float *param_2,float *param_3)

{
  FUN_80234484(param_2,param_3,param_1);
  return param_1;
}



// ===== 8032ba48 FUN_8032ba48 =====

/* WARNING: Removing unreachable block (ram,0x8032c064) */
/* WARNING: Removing unreachable block (ram,0x8032c05c) */
/* WARNING: Removing unreachable block (ram,0x8032c054) */
/* WARNING: Removing unreachable block (ram,0x8032c04c) */
/* WARNING: Removing unreachable block (ram,0x8032c044) */
/* WARNING: Removing unreachable block (ram,0x8032c03c) */
/* WARNING: Removing unreachable block (ram,0x8032c034) */
/* WARNING: Removing unreachable block (ram,0x8032c02c) */
/* WARNING: Removing unreachable block (ram,0x8032c024) */
/* WARNING: Removing unreachable block (ram,0x8032c01c) */
/* WARNING: Removing unreachable block (ram,0x8032baa0) */
/* WARNING: Removing unreachable block (ram,0x8032ba98) */
/* WARNING: Removing unreachable block (ram,0x8032ba90) */
/* WARNING: Removing unreachable block (ram,0x8032ba88) */
/* WARNING: Removing unreachable block (ram,0x8032ba80) */
/* WARNING: Removing unreachable block (ram,0x8032ba78) */
/* WARNING: Removing unreachable block (ram,0x8032ba70) */
/* WARNING: Removing unreachable block (ram,0x8032ba68) */
/* WARNING: Removing unreachable block (ram,0x8032ba60) */
/* WARNING: Removing unreachable block (ram,0x8032ba58) */

void FUN_8032ba48(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  ushort *puVar2;
  code *pcVar3;
  float *pfVar4;
  int iVar5;
  code *pcVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double in_f22;
  double dVar17;
  double in_f23;
  double in_f24;
  double in_f25;
  double dVar18;
  double in_f26;
  double dVar19;
  double in_f27;
  double in_f28;
  double in_f29;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar22;
  float afStack_388 [3];
  float afStack_37c [3];
  float afStack_370 [3];
  float afStack_364 [3];
  float afStack_358 [3];
  float afStack_34c [3];
  float afStack_340 [3];
  float local_334;
  float local_330;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_310;
  float local_30c;
  float local_304;
  float local_300;
  float afStack_2f8 [4];
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float afStack_2b8 [12];
  float afStack_288 [12];
  float afStack_258 [12];
  float afStack_228 [12];
  float afStack_1f8 [12];
  float afStack_1c8 [12];
  int aiStack_198 [48];
  undefined4 local_d8;
  uint uStack_d4;
  undefined4 local_d0;
  uint uStack_cc;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  uVar22 = FUN_802559fc();
  piVar1 = (int *)((ulonglong)uVar22 >> 0x20);
  FUN_8032c084((int)piVar1,(int)uVar22,param_3);
  puVar2 = (ushort *)FUN_8032a308(*(int *)(param_3 + 0x24));
  FUN_8032b044();
  FUN_8032b048();
  FUN_80327b38(aiStack_198,(int)afStack_1c8,param_3);
  pcVar3 = (code *)(**(code **)(*piVar1 + 0x18))(piVar1,param_3);
  FUN_8032b044();
  FUN_8032b044();
  FUN_8031efa8(param_3,afStack_228);
  FUN_8032b204(afStack_1f8,afStack_1c8,afStack_228);
  pfVar4 = (float *)FUN_8032a06c();
  FUN_802544a0(pfVar4,0);
  dVar11 = FUN_80320f2c((int)afStack_1f8,0);
  dVar12 = FUN_80320f2c((int)afStack_1f8,1);
  dVar13 = FUN_80320f2c((int)afStack_1f8,2);
  iVar5 = FUN_8032b2fc(param_3);
  dVar18 = (double)FLOAT_80577c48;
  for (; (iVar5 != 0 && (dVar18 < (double)*(float *)(iVar5 + 0xcc)));
      iVar5 = FUN_8032b304(param_3,iVar5)) {
    FUN_8032b240((undefined4 *)(iVar5 + 0xcc),&DAT_805705d4);
  }
  uStack_d4 = (int)*(char *)((int)puVar2 + 0xa9) ^ 0x80000000;
  local_d8 = 0x43300000;
  uStack_cc = (int)*(char *)(puVar2 + 0x55) ^ 0x80000000;
  local_d0 = 0x43300000;
  dVar19 = (double)((float)((double)CONCAT44(0x43300000,uStack_d4) - DOUBLE_80577c58) /
                   FLOAT_80577c4c);
  dVar18 = (double)((float)((double)CONCAT44(0x43300000,uStack_cc) - DOUBLE_80577c58) /
                   FLOAT_80577c4c);
  pcVar6 = (code *)(**(code **)(*piVar1 + 0x10))(piVar1,*puVar2 & 0x800);
  pcVar7 = (code *)(**(code **)(*piVar1 + 0x14))(piVar1,*puVar2 & 0x800);
  uVar10 = 1;
  iVar5 = (*pcVar6)(param_3);
  dVar21 = (double)FLOAT_80577c50;
  dVar20 = (double)FLOAT_80577c44;
  for (; iVar5 != 0; iVar5 = (*pcVar7)(param_3,iVar5)) {
    dVar14 = FUN_8032b310(iVar5);
    if ((dVar20 <= dVar14) && (dVar15 = FUN_8032b32c(iVar5), dVar20 <= dVar15)) {
      dVar17 = (double)FLOAT_80577c48;
      if (*(char *)(puVar2 + 0x58) != '\0') {
        FUN_8032a02c();
        FUN_8032b3a8(iVar5,afStack_2f8);
        dVar16 = FUN_8032b2dc(afStack_2f8,afStack_2f8);
        dVar16 = FUN_8032b3f0(dVar16);
        dVar17 = (double)(float)(dVar17 + (double)(float)((double)(float)(dVar21 * dVar16) / dVar15)
                                );
      }
      FUN_80326730(piVar1,iVar5,puVar2,(int)uVar22,uVar10);
      uVar10 = 0;
      FUN_8032b440(afStack_258,iVar5,(uint)*(byte *)((int)puVar2 + 0xaf));
      FUN_8032b804(dVar19,dVar18,dVar14,dVar15,dVar17,afStack_288,
                   (uint)*(byte *)((int)puVar2 + 0xb1),afStack_258);
      FUN_8032a02c();
      FUN_8032a02c();
      FUN_8032a02c();
      FUN_8032a02c();
      (*pcVar3)(&local_328,aiStack_198,iVar5);
      FUN_802f031c(&local_328,afStack_1f8,&local_328);
      FUN_8032b240(&local_310,&local_328);
      FUN_8032b26c(&local_310);
      puVar8 = (undefined4 *)
               FUN_8032b25c((double)local_324,-(double)local_328,(double)FLOAT_80577c40,afStack_37c)
      ;
      FUN_8032b240(&local_304,puVar8);
      iVar9 = FUN_8032b26c(&local_304);
      if (iVar9 == 0) {
        FUN_8032ba0c(&local_304,&local_328,(float *)(iVar5 + 0xcc));
        iVar9 = FUN_8032b26c(&local_304);
        if (iVar9 == 0) {
          FUN_8032b240(&local_304,&DAT_805705b0);
        }
        FUN_8032ba0c(&local_31c,&local_304,&local_328);
      }
      else {
        puVar8 = (undefined4 *)
                 FUN_8032b25c((double)(-local_328 * local_320),(double)(-local_324 * local_320),
                              (double)(local_328 * local_328 + local_324 * local_324),afStack_388);
        FUN_8032b240(&local_31c,puVar8);
      }
      FUN_8032b26c(&local_31c);
      FUN_8032b240((undefined4 *)(iVar5 + 0xcc),&local_31c);
      FUN_8032a02c();
      FUN_8032a030(&local_334,afStack_1f8,(float *)(iVar5 + 0xac));
      FUN_8032b7c0((double)(float)(dVar11 * (double)local_304),
                   (double)(float)(dVar12 * (double)local_310),
                   (double)(float)(dVar13 * (double)local_31c),(double)local_334,
                   (double)(float)(dVar11 * (double)local_300),
                   (double)(float)(dVar12 * (double)local_30c),
                   (double)(float)(dVar13 * (double)local_318),(double)local_330,afStack_2b8);
      FUN_8032b044();
      FUN_8032b204(&local_2e8,afStack_2b8,afStack_288);
      FUN_8032b25c((double)local_2dc,(double)local_2cc,(double)local_2bc,afStack_340);
      FUN_8032b25c((double)(local_2e8 + local_2e4),(double)(local_2d8 + local_2d4),
                   (double)(local_2c8 + local_2c4),afStack_34c);
      FUN_8032b25c((double)(local_2e8 - local_2e4),(double)(local_2d8 - local_2d4),
                   (double)(local_2c8 - local_2c4),afStack_358);
      FUN_8032a070(afStack_340,afStack_34c,afStack_358,-(uint)*(byte *)(piVar1 + 0x30) >> 0x1f);
      if (*(char *)((int)puVar2 + 0xad) == '\x01') {
        FUN_8032b25c((double)(local_2e4 + local_2e0),(double)(local_2d4 + local_2d0),
                     (double)(local_2c4 + local_2c0),afStack_364);
        FUN_8032b25c((double)(local_2e4 - local_2e0),(double)(local_2d4 - local_2d0),
                     (double)(local_2c4 - local_2c0),afStack_370);
        FUN_8032a070(afStack_340,afStack_364,afStack_370,-(uint)*(byte *)(piVar1 + 0x30) >> 0x1f);
      }
    }
  }
  FUN_80255a48();
  return;
}



// ===== 8032c084 FUN_8032c084 =====

void FUN_8032c084(int param_1,int param_2,int param_3)

{
  FUN_80325f9c(param_1,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),param_2);
  FUN_80250e00(0,1,1);
  FUN_8024fef4(0xd,0x80570f80,2);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (*(char *)(param_1 + 0xc0) != '\0') {
    FUN_8024f27c(0xd,2);
  }
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xd,1,0,0);
  FUN_80254548(0);
  return;
}



// ===== 8032c1bc FUN_8032c1bc =====

void FUN_8032c1bc(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_2 + 0xb4);
  uVar2 = *(undefined4 *)(param_2 + 0xb8);
  *param_1 = *(undefined4 *)(param_2 + 0xb0);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}



// ===== 8032c1ec FUN_8032c1ec =====

undefined4 * FUN_8032c1ec(undefined4 *param_1)

{
  FUN_80325c8c(param_1);
  *param_1 = &DAT_8039dc10;
  return param_1;
}



// ===== 8032c228 FUN_8032c228 =====

void FUN_8032c228(float *param_1,float *param_2,int param_3)

{
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_8023411c(param_1,param_2,&local_24);
  FUN_8023411c(param_1,param_2 + 3,&local_30);
  FUN_8023411c(param_1,param_2 + 6,&local_3c);
  FUN_8023411c(param_1,param_2 + 9,&local_48);
  FUN_80250b74(0x80,0,4);
  DAT_cc008000 = local_24;
  DAT_cc008000 = local_20;
  DAT_cc008000 = local_1c;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 0;
  }
  DAT_cc008000 = local_30;
  DAT_cc008000 = local_2c;
  DAT_cc008000 = local_28;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 1;
  }
  DAT_cc008000 = local_3c;
  DAT_cc008000 = local_38;
  DAT_cc008000 = local_34;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 2;
  }
  DAT_cc008000 = local_48;
  DAT_cc008000 = local_44;
  DAT_cc008000 = local_40;
  if (param_3 != 0) {
    DAT_cc008000._0_1_ = 3;
  }
  return;
}



// ===== 8032c360 FUN_8032c360 =====

/* WARNING: Removing unreachable block (ram,0x8032cbac) */
/* WARNING: Removing unreachable block (ram,0x8032cba4) */
/* WARNING: Removing unreachable block (ram,0x8032cb9c) */
/* WARNING: Removing unreachable block (ram,0x8032cb94) */
/* WARNING: Removing unreachable block (ram,0x8032cb8c) */
/* WARNING: Removing unreachable block (ram,0x8032cb84) */
/* WARNING: Removing unreachable block (ram,0x8032cb7c) */
/* WARNING: Removing unreachable block (ram,0x8032cb74) */
/* WARNING: Removing unreachable block (ram,0x8032cb6c) */
/* WARNING: Removing unreachable block (ram,0x8032cb64) */
/* WARNING: Removing unreachable block (ram,0x8032cb5c) */
/* WARNING: Removing unreachable block (ram,0x8032c864) */
/* WARNING: Removing unreachable block (ram,0x8032c3c0) */
/* WARNING: Removing unreachable block (ram,0x8032c3b8) */
/* WARNING: Removing unreachable block (ram,0x8032c3b0) */
/* WARNING: Removing unreachable block (ram,0x8032c3a8) */
/* WARNING: Removing unreachable block (ram,0x8032c3a0) */
/* WARNING: Removing unreachable block (ram,0x8032c398) */
/* WARNING: Removing unreachable block (ram,0x8032c390) */
/* WARNING: Removing unreachable block (ram,0x8032c388) */
/* WARNING: Removing unreachable block (ram,0x8032c380) */
/* WARNING: Removing unreachable block (ram,0x8032c378) */
/* WARNING: Removing unreachable block (ram,0x8032c370) */

void FUN_8032c360(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  float fVar2;
  ushort uVar4;
  uint uVar3;
  int *piVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  double dVar14;
  double dVar15;
  double in_f21;
  double in_f22;
  double in_f23;
  double dVar16;
  double in_f24;
  double dVar17;
  double in_f25;
  double dVar18;
  double in_f26;
  double dVar19;
  double in_f27;
  double dVar20;
  double in_f28;
  double dVar21;
  double in_f29;
  double dVar22;
  double in_f30;
  double dVar23;
  double in_f31;
  double dVar24;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar25;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8 [8];
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float afStack_128 [12];
  undefined4 local_f8;
  uint uStack_f4;
  undefined4 local_f0;
  uint uStack_ec;
  longlong local_e8;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  uVar25 = FUN_802559fc();
  piVar5 = (int *)((ulonglong)uVar25 >> 0x20);
  pfVar9 = (float *)uVar25;
  local_f8 = 0x43300000;
  local_f0 = 0x43300000;
  FUN_80325f9c((int)piVar5,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),(int)pfVar9);
  FUN_80250e00(0,1,1);
  FUN_8024fef4(0xd,0x80570fa0,2);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (*(char *)(piVar5 + 0x30) != '\0') {
    FUN_8024f27c(0xd,2);
  }
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xd,1,0,0);
  FUN_80254548(0);
  iVar11 = *(int *)(param_3 + 0x24);
  puVar13 = (ushort *)(iVar11 + 0x9c);
  FUN_8031efa8(param_3,afStack_128);
  local_158 = *pfVar9;
  local_154 = pfVar9[1];
  local_150 = pfVar9[2];
  local_14c = pfVar9[3];
  local_148 = pfVar9[4];
  local_144 = pfVar9[5];
  local_140 = pfVar9[6];
  local_13c = pfVar9[7];
  local_138 = pfVar9[8];
  local_134 = pfVar9[9];
  local_130 = pfVar9[10];
  local_12c = pfVar9[0xb];
  if (FLOAT_80577c68 != pfVar9[0x22]) {
    FUN_80254460(local_1d8);
    iVar8 = (int)local_1d8[0];
    local_e8 = (longlong)iVar8;
    if (iVar8 == 1) {
      local_12c = local_12c + pfVar9[0x22];
    }
    else if ((iVar8 < 1) && (-1 < iVar8)) {
      FUN_8023411c(pfVar9,pfVar9 + 0x23,&local_1e4);
      iVar8 = FUN_80320984(&local_1e4,&local_1e4);
      if (iVar8 == 0) {
        local_12c = local_12c + pfVar9[0x22];
      }
      else if (local_1dc < FLOAT_80577c68) {
        fVar2 = pfVar9[0x22];
        local_14c = local_14c - local_1e4 * fVar2;
        local_13c = local_13c - local_1e0 * fVar2;
        local_12c = local_12c - local_1dc * fVar2;
      }
      else {
        fVar2 = pfVar9[0x22];
        local_14c = local_14c + local_1e4 * fVar2;
        local_13c = local_13c + local_1e0 * fVar2;
        local_12c = local_12c + local_1dc * fVar2;
      }
    }
  }
  FUN_802337a0(&local_158,afStack_128,&local_158);
  FUN_802544a0(&local_158,0);
  uStack_f4 = (int)*(char *)(iVar11 + 0x145) ^ 0x80000000;
  uStack_ec = (int)*(char *)(iVar11 + 0x146) ^ 0x80000000;
  dVar17 = (double)((float)((double)(CONCAT44(local_f8,(int)*(char *)(iVar11 + 0x145)) ^ 0x80000000)
                           - DOUBLE_80577c80) / FLOAT_80577c6c);
  dVar16 = (double)((float)((double)(CONCAT44(local_f0,(int)*(char *)(iVar11 + 0x146)) ^ 0x80000000)
                           - DOUBLE_80577c80) / FLOAT_80577c6c);
  pcVar6 = (code *)(**(code **)(*piVar5 + 0x10))(piVar5,*puVar13 & 0x800);
  pcVar7 = (code *)(**(code **)(*piVar5 + 0x14))(piVar5,*puVar13 & 0x800);
  uVar12 = 1;
  iVar8 = (*pcVar6)(param_3);
  dVar22 = (double)FLOAT_80577c74;
  dVar24 = (double)FLOAT_80577c68;
  dVar23 = (double)FLOAT_80577c78;
  dVar20 = (double)FLOAT_80577c70;
  dVar21 = DOUBLE_80577c88;
  do {
    if (iVar8 == 0) {
      FUN_80255a48();
      return;
    }
    fVar2 = *(float *)(iVar8 + 0x30) * *(float *)(iVar8 + 0x38);
    dVar19 = (double)(fVar2 * *(float *)(*(int *)(iVar8 + 200) + 0x58));
    if (dVar20 <= dVar19) {
      uVar4 = *(ushort *)(*(int *)(*(int *)(iVar8 + 200) + 0x24) + 0x9c) & 0x6000;
      if (uVar4 == 0x4000) {
        fVar2 = *(float *)(iVar8 + 0x34) * *(float *)(iVar8 + 0x38);
      }
      else if (uVar4 < 0x4000) {
        if (uVar4 == 0x2000) {
          fVar2 = *(float *)(iVar8 + 0x30) * *(float *)(iVar8 + 0x3c);
        }
        else {
LAB_8032c748:
          fVar2 = *(float *)(iVar8 + 0x34) * *(float *)(iVar8 + 0x3c);
        }
      }
      else if (uVar4 != 0x6000) goto LAB_8032c748;
      dVar18 = (double)(fVar2 * *(float *)(*(int *)(iVar8 + 200) + 0x5c));
      if (dVar20 <= dVar18) {
        FUN_80326730(piVar5,iVar8,puVar13,(int)pfVar9,uVar12);
        uVar3 = (uint)*(byte *)(iVar8 + 0x9a);
        uVar12 = 0;
        local_1f0 = *(float *)(iVar8 + 0x40);
        local_1ec = *(float *)(iVar8 + 0x44);
        local_1e8 = *(float *)(iVar8 + 0x48);
        bVar1 = *(byte *)(iVar11 + 0x14b);
        if (uVar3 != 0) {
          local_1f0 = local_1f0 +
                      (float)(dVar22 * (double)(float)((double)CONCAT44(local_f8,uVar3) - dVar21));
          uStack_f4 = uVar3;
        }
        uVar3 = (uint)*(byte *)(iVar8 + 0x9b);
        if (uVar3 != 0) {
          local_1ec = local_1ec +
                      (float)(dVar22 * (double)(float)((double)CONCAT44(local_f0,uVar3) - dVar21));
          uStack_ec = uVar3;
        }
        uVar3 = (uint)*(byte *)(iVar8 + 0x9c);
        if (uVar3 != 0) {
          local_1e8 = local_1e8 +
                      (float)(dVar22 * (double)(float)((double)CONCAT44(local_f8,uVar3) - dVar21));
          uStack_f4 = uVar3;
        }
        iVar10 = *(int *)(iVar8 + 200);
        local_1f0 = local_1f0 + *(float *)(iVar10 + 0x60);
        local_1ec = local_1ec + *(float *)(iVar10 + 100);
        local_1e8 = local_1e8 + *(float *)(iVar10 + 0x68);
        if (bVar1 == 2) {
          FUN_80320a58((double)local_1e8,&local_1f8,&local_1f4);
          local_184 = -local_1f8;
          local_180 = (float)dVar24;
          local_188 = local_1f4;
          local_17c = (float)dVar24;
          local_178 = local_1f8;
          local_174 = local_1f4;
          local_170 = (float)dVar24;
          local_16c = (float)dVar24;
          local_168 = (float)dVar24;
          local_164 = (float)dVar24;
          local_160 = (float)dVar23;
          local_15c = (float)dVar24;
        }
        else if (bVar1 < 2) {
          if (bVar1 == 0) {
            FUN_80320a58((double)local_1f0,&local_208,&local_204);
            local_170 = -local_208;
            local_188 = (float)dVar23;
            local_184 = (float)dVar24;
            local_180 = (float)dVar24;
            local_17c = (float)dVar24;
            local_178 = (float)dVar24;
            local_174 = local_204;
            local_16c = (float)dVar24;
            local_168 = (float)dVar24;
            local_164 = local_208;
            local_160 = local_204;
            local_15c = (float)dVar24;
          }
          else {
            FUN_80320a58((double)local_1ec,&local_200,&local_1fc);
            local_168 = -local_200;
            local_184 = (float)dVar24;
            local_188 = local_1fc;
            local_180 = local_200;
            local_17c = (float)dVar24;
            local_178 = (float)dVar24;
            local_174 = (float)dVar23;
            local_170 = (float)dVar24;
            local_16c = (float)dVar24;
            local_164 = (float)dVar24;
            local_160 = local_1fc;
            local_15c = (float)dVar24;
          }
        }
        else {
          FUN_80320a58((double)local_1f0,&local_208,&local_204);
          FUN_80320a58((double)local_1ec,&local_200,&local_1fc);
          FUN_80320a58((double)local_1e8,&local_1f8,&local_1f4);
          local_168 = -local_200;
          local_170 = local_204 * local_200 * local_1f8 - local_208 * local_1f4;
          local_178 = local_1fc * local_1f8;
          local_17c = (float)dVar24;
          local_180 = local_204 * local_200 * local_1f4 + local_208 * local_1f8;
          local_188 = local_1fc * local_1f4;
          local_16c = (float)dVar24;
          local_160 = local_204 * local_1fc;
          local_164 = local_1fc * local_208;
          local_174 = local_208 * local_200 * local_1f8 + local_204 * local_1f4;
          local_184 = local_208 * local_200 * local_1f4 - local_204 * local_1f8;
          local_15c = (float)dVar24;
        }
        dVar15 = (double)(float)(dVar19 * dVar17);
        dVar14 = (double)(float)(dVar18 * dVar16);
        local_1b8 = (float)((double)local_188 * dVar19);
        local_190 = (float)((double)local_160 * dVar19);
        local_194 = (float)((double)local_164 * dVar18);
        local_198 = (float)((double)local_168 * dVar19);
        local_1a0 = (float)((double)local_170 * dVar19);
        local_1a4 = (float)((double)local_174 * dVar18);
        local_1a8 = (float)((double)local_178 * dVar19);
        local_1b0 = (float)((double)local_180 * dVar19);
        local_1b4 = (float)((double)local_184 * dVar18);
        local_1ac = (float)(dVar17 + (double)((float)(-(double)local_188 * dVar15) -
                                             (float)((double)local_184 * dVar14))) +
                    *(float *)(iVar8 + 0xac);
        local_19c = (float)(dVar16 + (double)((float)(-(double)local_178 * dVar15) -
                                             (float)((double)local_174 * dVar14))) +
                    *(float *)(iVar8 + 0xb0);
        local_18c = ((float)(-(double)local_168 * dVar15) - (float)((double)local_164 * dVar14)) +
                    *(float *)(iVar8 + 0xb4);
        FUN_8032c228(&local_1b8,(float *)&DAT_8034c388,-(uint)*(byte *)(piVar5 + 0x30) >> 0x1f);
        if (*(char *)(iVar11 + 0x149) == '\x01') {
          FUN_8032c228(&local_1b8,(float *)&DAT_8034c3b8,-(uint)*(byte *)(piVar5 + 0x30) >> 0x1f);
        }
      }
    }
    iVar8 = (*pcVar7)(param_3,iVar8);
  } while( true );
}



// ===== 8032cbcc FUN_8032cbcc =====

undefined4 * FUN_8032cbcc(undefined4 *param_1)

{
  FUN_80325c8c(param_1);
  *param_1 = &DAT_8039dc28;
  return param_1;
}



// ===== 8032cc08 FUN_8032cc08 =====

/* WARNING: Removing unreachable block (ram,0x8032d18c) */
/* WARNING: Removing unreachable block (ram,0x8032d184) */
/* WARNING: Removing unreachable block (ram,0x8032d17c) */
/* WARNING: Removing unreachable block (ram,0x8032cf90) */
/* WARNING: Removing unreachable block (ram,0x8032cf9c) */
/* WARNING: Removing unreachable block (ram,0x8032cfc0) */
/* WARNING: Removing unreachable block (ram,0x8032d004) */
/* WARNING: Removing unreachable block (ram,0x8032d02c) */
/* WARNING: Removing unreachable block (ram,0x8032d04c) */
/* WARNING: Removing unreachable block (ram,0x8032cf84) */
/* WARNING: Removing unreachable block (ram,0x8032cfcc) */
/* WARNING: Removing unreachable block (ram,0x8032d038) */
/* WARNING: Removing unreachable block (ram,0x8032cfac) */
/* WARNING: Removing unreachable block (ram,0x8032d048) */
/* WARNING: Removing unreachable block (ram,0x8032cf80) */
/* WARNING: Removing unreachable block (ram,0x8032d030) */
/* WARNING: Removing unreachable block (ram,0x8032d040) */
/* WARNING: Removing unreachable block (ram,0x8032d010) */
/* WARNING: Removing unreachable block (ram,0x8032d008) */
/* WARNING: Removing unreachable block (ram,0x8032cff8) */
/* WARNING: Removing unreachable block (ram,0x8032cf94) */
/* WARNING: Removing unreachable block (ram,0x8032cc28) */
/* WARNING: Removing unreachable block (ram,0x8032cc20) */
/* WARNING: Removing unreachable block (ram,0x8032cc18) */
/* WARNING: Removing unreachable block (ram,0x8032d01c) */
/* WARNING: Removing unreachable block (ram,0x8032d054) */

void FUN_8032cc08(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  ushort uVar4;
  int *piVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  ushort *puVar14;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar19;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4 [7];
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float afStack_98 [12];
  longlong local_68;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar19 = FUN_802559f8();
  piVar5 = (int *)((ulonglong)uVar19 >> 0x20);
  pfVar11 = (float *)uVar19;
  FUN_80325f9c((int)piVar5,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),(int)pfVar11);
  FUN_80250e00(0,1,1);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (*(char *)(piVar5 + 0x30) != '\0') {
    FUN_8024f27c(0xd,1);
  }
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xd,1,4,0);
  FUN_80254548(0);
  puVar14 = (ushort *)(*(int *)(param_3 + 0x24) + 0x9c);
  FUN_8031efa8(param_3,afStack_98);
  local_c8 = *pfVar11;
  local_c4 = pfVar11[1];
  local_c0 = pfVar11[2];
  local_bc = pfVar11[3];
  local_b8 = pfVar11[4];
  local_b4 = pfVar11[5];
  local_b0 = pfVar11[6];
  local_ac = pfVar11[7];
  local_a8 = pfVar11[8];
  local_a4 = pfVar11[9];
  local_a0 = pfVar11[10];
  local_9c = pfVar11[0xb];
  if (FLOAT_80577c90 != pfVar11[0x22]) {
    FUN_80254460(local_e4);
    iVar8 = (int)local_e4[0];
    local_68 = (longlong)iVar8;
    if (iVar8 == 1) {
      local_9c = local_9c + pfVar11[0x22];
    }
    else if ((iVar8 < 1) && (-1 < iVar8)) {
      FUN_8023411c(pfVar11,pfVar11 + 0x23,&local_108);
      iVar8 = FUN_80320984(&local_108,&local_108);
      if (iVar8 == 0) {
        local_9c = local_9c + pfVar11[0x22];
      }
      else if (local_100 < FLOAT_80577c90) {
        fVar3 = pfVar11[0x22];
        local_bc = local_bc - local_108 * fVar3;
        local_ac = local_ac - local_104 * fVar3;
        local_9c = local_9c - local_100 * fVar3;
      }
      else {
        fVar3 = pfVar11[0x22];
        local_bc = local_bc + local_108 * fVar3;
        local_ac = local_ac + local_104 * fVar3;
        local_9c = local_9c + local_100 * fVar3;
      }
    }
  }
  FUN_802337a0(&local_c8,afStack_98,&local_c8);
  FUN_802544a0(&local_c8,0);
  pcVar6 = (code *)(**(code **)(*piVar5 + 0x10))(piVar5,*puVar14 & 0x800);
  pcVar7 = (code *)(**(code **)(*piVar5 + 0x14))(piVar5,*puVar14 & 0x800);
  uVar13 = 0;
  uVar12 = 1;
  iVar8 = (*pcVar6)(param_3);
  dVar17 = (double)FLOAT_80577c98;
  dVar16 = (double)FLOAT_80577c94;
  do {
    if (iVar8 == 0) {
      FUN_80255a44();
      return;
    }
    local_118 = *(float *)(iVar8 + 0x30) * *(float *)(iVar8 + 0x38) *
                *(float *)(*(int *)(iVar8 + 200) + 0x58);
    if (dVar16 <= (double)local_118) {
      uVar4 = *(ushort *)(*(int *)(*(int *)(iVar8 + 200) + 0x24) + 0x9c) & 0x6000;
      if (uVar4 == 0x4000) {
        fVar3 = *(float *)(iVar8 + 0x34) * *(float *)(iVar8 + 0x38);
      }
      else if (uVar4 < 0x4000) {
        if (uVar4 == 0x2000) {
          fVar3 = *(float *)(iVar8 + 0x30) * *(float *)(iVar8 + 0x3c);
        }
        else {
LAB_8032cf64:
          fVar3 = *(float *)(iVar8 + 0x34) * *(float *)(iVar8 + 0x3c);
        }
      }
      else {
        if (uVar4 != 0x6000) goto LAB_8032cf64;
        fVar3 = *(float *)(iVar8 + 0x30) * *(float *)(iVar8 + 0x38);
      }
      dVar18 = (double)(fVar3 * *(float *)(*(int *)(iVar8 + 200) + 0x5c));
      if (dVar16 <= dVar18) {
        local_114 = *(float *)(iVar8 + 0xac) - *(float *)(iVar8 + 0xb8);
        local_110 = *(float *)(iVar8 + 0xb0) - *(float *)(iVar8 + 0xbc);
        local_10c = *(float *)(iVar8 + 0xb4) - *(float *)(iVar8 + 0xc0);
        local_f0 = *(float *)(iVar8 + 0xac);
        local_ec = *(float *)(iVar8 + 0xb0);
        dVar15 = (double)local_114 * (double)local_114 + (double)local_110 * (double)local_110 +
                 (double)local_10c * (double)local_10c;
        local_e8 = *(float *)(iVar8 + 0xb4);
        local_fc = local_114;
        local_f8 = local_110;
        local_f4 = local_10c;
        if (dVar16 <= dVar15) {
          dVar15 = FUN_802eff54(dVar15);
          local_fc = local_f0 - (float)((double)(float)((double)local_fc * dVar15) * dVar18);
          local_f8 = local_ec - (float)((double)(float)((double)local_f8 * dVar15) * dVar18);
          local_f4 = (float)((double)local_e8 - (double)(float)((double)local_f4 * dVar15) * dVar18)
          ;
          if (FLOAT_80570fa8 <= local_118) {
            pfVar9 = &FLOAT_80570fa8;
          }
          else {
            pfVar9 = &local_118;
          }
          uVar1 = (uint)(dVar17 * (double)*pfVar9);
          local_68 = (longlong)(int)uVar1;
          uVar10 = uVar1 & 0xff;
          if (uVar10 != 0) {
            if ((uVar13 & 0xff) == uVar10) {
              FUN_80326730(piVar5,iVar8,puVar14,(int)pfVar11,uVar12);
            }
            else {
              FUN_80250d98(uVar10,5);
              FUN_80326730(piVar5,iVar8,puVar14,(int)pfVar11,uVar12);
              uVar13 = uVar1;
            }
            bVar2 = *(byte *)(piVar5 + 0x30);
            uVar12 = 0;
            FUN_80250b74(0xa8,0,2);
            DAT_cc008000 = local_f0;
            DAT_cc008000 = local_ec;
            DAT_cc008000 = local_e8;
            if ((int)-(uint)bVar2 < 0) {
              DAT_cc008000 = FLOAT_80577c90;
              DAT_cc008000 = FLOAT_80577c90;
            }
            DAT_cc008000 = local_fc;
            DAT_cc008000 = local_f8;
            DAT_cc008000 = local_f4;
            if ((int)-(uint)bVar2 < 0) {
              DAT_cc008000 = FLOAT_80577c90;
              DAT_cc008000 = FLOAT_80577c9c;
            }
          }
        }
      }
    }
    iVar8 = (*pcVar7)(param_3,iVar8);
  } while( true );
}



// ===== 8032d1ac FUN_8032d1ac =====

undefined4 * FUN_8032d1ac(undefined4 *param_1)

{
  FUN_80325c8c(param_1);
  *param_1 = &DAT_8039dc40;
  return param_1;
}



// ===== 8032d1e8 FUN_8032d1e8 =====

/* WARNING: Removing unreachable block (ram,0x8032d5dc) */
/* WARNING: Removing unreachable block (ram,0x8032d5d4) */
/* WARNING: Removing unreachable block (ram,0x8032d200) */
/* WARNING: Removing unreachable block (ram,0x8032d1f8) */

void FUN_8032d1e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  int *piVar4;
  code *pcVar5;
  code *pcVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  double dVar14;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8 [8];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float afStack_88 [12];
  longlong local_58;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar17 = FUN_802559f8();
  piVar4 = (int *)((ulonglong)uVar17 >> 0x20);
  pfVar10 = (float *)uVar17;
  FUN_80325f9c((int)piVar4,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),(int)pfVar10);
  FUN_80250e00(0,1,1);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (*(char *)(piVar4 + 0x30) != '\0') {
    FUN_8024f27c(0xd,1);
  }
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xd,1,4,0);
  FUN_80254548(0);
  puVar13 = (ushort *)(*(int *)(param_3 + 0x24) + 0x9c);
  FUN_8031efa8(param_3,afStack_88);
  local_b8 = *pfVar10;
  local_b4 = pfVar10[1];
  local_b0 = pfVar10[2];
  local_ac = pfVar10[3];
  local_a8 = pfVar10[4];
  local_a4 = pfVar10[5];
  local_a0 = pfVar10[6];
  local_9c = pfVar10[7];
  local_98 = pfVar10[8];
  local_94 = pfVar10[9];
  local_90 = pfVar10[10];
  local_8c = pfVar10[0xb];
  if (FLOAT_80577ca0 != pfVar10[0x22]) {
    FUN_80254460(local_d8);
    iVar7 = (int)local_d8[0];
    local_58 = (longlong)iVar7;
    if (iVar7 == 1) {
      local_8c = local_8c + pfVar10[0x22];
    }
    else if ((iVar7 < 1) && (-1 < iVar7)) {
      FUN_8023411c(pfVar10,pfVar10 + 0x23,&local_e4);
      iVar7 = FUN_80320984(&local_e4,&local_e4);
      if (iVar7 == 0) {
        local_8c = local_8c + pfVar10[0x22];
      }
      else if (local_dc < FLOAT_80577ca0) {
        fVar3 = pfVar10[0x22];
        local_ac = local_ac - local_e4 * fVar3;
        local_9c = local_9c - local_e0 * fVar3;
        local_8c = local_8c - local_dc * fVar3;
      }
      else {
        fVar3 = pfVar10[0x22];
        local_ac = local_ac + local_e4 * fVar3;
        local_9c = local_9c + local_e0 * fVar3;
        local_8c = local_8c + local_dc * fVar3;
      }
    }
  }
  FUN_802337a0(&local_b8,afStack_88,&local_b8);
  FUN_802544a0(&local_b8,0);
  pcVar5 = (code *)(**(code **)(*piVar4 + 0x10))(piVar4,*puVar13 & 0x800);
  pcVar6 = (code *)(**(code **)(*piVar4 + 0x14))(piVar4,*puVar13 & 0x800);
  uVar12 = 0;
  uVar11 = 1;
  iVar7 = (*pcVar5)(param_3);
  dVar16 = (double)FLOAT_80577ca8;
  dVar15 = (double)FLOAT_80577ca4;
  for (; iVar7 != 0; iVar7 = (*pcVar6)(param_3,iVar7)) {
    local_e8 = *(float *)(iVar7 + 0x30) * *(float *)(iVar7 + 0x38) *
               *(float *)(*(int *)(iVar7 + 200) + 0x58);
    dVar14 = (double)local_e8;
    if (dVar15 <= dVar14) {
      if ((double)FLOAT_80570fb0 <= dVar14) {
        pfVar8 = &FLOAT_80570fb0;
      }
      else {
        pfVar8 = &local_e8;
      }
      uVar1 = (uint)(dVar16 * (double)*pfVar8);
      local_58 = (longlong)(int)uVar1;
      uVar9 = uVar1 & 0xff;
      if (uVar9 != 0) {
        if ((uVar12 & 0xff) == uVar9) {
          FUN_80326730(piVar4,iVar7,puVar13,(int)pfVar10,uVar11);
        }
        else {
          FUN_80250dcc(uVar9,5);
          FUN_80326730(piVar4,iVar7,puVar13,(int)pfVar10,uVar11);
          uVar12 = uVar1;
        }
        bVar2 = *(byte *)(piVar4 + 0x30);
        uVar11 = 0;
        FUN_80250b74(0xb8,0,1);
        DAT_cc008000 = *(undefined4 *)(iVar7 + 0xac);
        DAT_cc008000 = *(undefined4 *)(iVar7 + 0xb0);
        DAT_cc008000 = *(undefined4 *)(iVar7 + 0xb4);
        if ((int)-(uint)bVar2 < 0) {
          DAT_cc008000 = FLOAT_80577ca0;
          DAT_cc008000 = FLOAT_80577ca0;
        }
      }
    }
  }
  FUN_80255a44();
  return;
}



// ===== 8032d5fc FUN_8032d5fc =====

undefined4 * FUN_8032d5fc(undefined4 *param_1)

{
  FUN_80325c8c(param_1);
  *param_1 = &DAT_8039dd40;
  return param_1;
}



// ===== 8032d638 FUN_8032d638 =====

/* WARNING: Removing unreachable block (ram,0x8032d968) */
/* WARNING: Removing unreachable block (ram,0x8032d960) */
/* WARNING: Removing unreachable block (ram,0x8032d958) */
/* WARNING: Removing unreachable block (ram,0x8032d7c4) */
/* WARNING: Removing unreachable block (ram,0x8032d658) */
/* WARNING: Removing unreachable block (ram,0x8032d650) */
/* WARNING: Removing unreachable block (ram,0x8032d648) */

void FUN_8032d638(undefined4 param_1,undefined4 param_2,uint param_3,float *param_4,float *param_5)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  ushort *puVar4;
  undefined *puVar5;
  code *pcVar6;
  code *pcVar7;
  ushort uVar9;
  byte bVar10;
  int iVar8;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  
  uVar20 = FUN_802559e4();
  piVar3 = (int *)((ulonglong)uVar20 >> 0x20);
  piVar11 = (int *)uVar20;
  iVar16 = *piVar11;
  puVar4 = (ushort *)FUN_8032a308(*(int *)(iVar16 + 0x24));
  puVar5 = (undefined *)(**(code **)(*piVar3 + 0x18))(piVar3,iVar16);
  uVar1 = *puVar4;
  pcVar6 = (code *)(**(code **)(*piVar3 + 0x10))(piVar3,uVar1 & 0x800);
  pcVar7 = (code *)(**(code **)(*piVar3 + 0x14))(piVar3,uVar1 & 0x800);
  uVar9 = FUN_8032d988(piVar3,iVar16);
  uVar13 = (uint)uVar9;
  uVar12 = countLeadingZeros((*(byte *)(puVar4 + 0x59) & 7) - 1);
  uVar2 = countLeadingZeros((*(byte *)(puVar4 + 0x59) & 7) - 2);
  uVar2 = uVar2 >> 5;
  dVar18 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(0x43300000,(int)*(char *)((int)puVar4 + 0xa9)) ^
                                   0x80000000) - DOUBLE_80577cb8));
  if ((uVar12 >> 5 != 0) || (uVar2 != 0)) {
    uVar13 = uVar13 + 1;
  }
  FUN_80250b74(0x98,0,(short)(uVar13 << 1));
  bVar10 = FUN_8032d990(piVar3,(int)puVar4);
  if (bVar10 == 0x40) {
    dVar17 = (double)FLOAT_80577cb4;
  }
  else {
    dVar17 = FUN_8032d99c((double)(float)((double)(CONCAT44(0x43300000,uVar13 - 1) ^ 0x80000000) -
                                         DOUBLE_80577cb8));
  }
  if (((*puVar4 & 0x800) == 1) || ((*puVar4 & 0x800) != 0)) {
    iVar14 = uVar13 - 1;
    iVar15 = -1;
  }
  else {
    iVar14 = 0;
    iVar15 = 1;
  }
  if ((uVar2 != 0) && ((uVar1 & 0x800) == 0)) {
    FUN_8032d9b4(dVar18,(double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,iVar14
                                                                                  ) ^ 0x80000000) -
                                                                DOUBLE_80577cb8)),piVar3,piVar11,
                 param_3,0,puVar5,piVar11 + 0x29,param_4,param_5);
    iVar14 = iVar14 + iVar15;
  }
  iVar8 = (*pcVar6)(iVar16);
  dVar19 = DOUBLE_80577cb8;
  while (iVar8 != 0) {
    FUN_8032d9b4(dVar18,(double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,iVar14
                                                                                  ) ^ 0x80000000) -
                                                                dVar19)),piVar3,piVar11,param_3,
                 iVar8,puVar5,(undefined4 *)(iVar8 + 0xac),param_4,param_5);
    iVar8 = (*pcVar7)(iVar16,iVar8);
    iVar14 = iVar14 + iVar15;
  }
  if (uVar12 >> 5 != 0) {
    iVar16 = (*pcVar6)(iVar16);
    FUN_8032d9b4(dVar18,(double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,iVar14
                                                                                  ) ^ 0x80000000) -
                                                                DOUBLE_80577cb8)),piVar3,piVar11,
                 param_3,iVar16,puVar5,(undefined4 *)(iVar16 + 0xac),param_4,param_5);
  }
  if ((uVar2 != 0) && ((uVar1 & 0x800) != 0)) {
    FUN_8032d9b4(dVar18,(double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,iVar14
                                                                                  ) ^ 0x80000000) -
                                                                DOUBLE_80577cb8)),piVar3,piVar11,
                 param_3,0,puVar5,piVar11 + 0x29,param_4,param_5);
  }
  FUN_8032ddf0();
  FUN_80255a30();
  return;
}



// ===== 8032d988 FUN_8032d988 =====

undefined2 FUN_8032d988(undefined4 param_1,int param_2)

{
  return *(undefined2 *)(param_2 + 0x50);
}



// ===== 8032d990 FUN_8032d990 =====

byte FUN_8032d990(undefined4 param_1,int param_2)

{
  return *(byte *)(param_2 + 0xb2) & 0xc0;
}



// ===== 8032d99c FUN_8032d99c =====

double FUN_8032d99c(double param_1)

{
  double dVar1;
  
  dVar1 = (double)(float)(1.0 / param_1);
  return -(param_1 * dVar1 * dVar1 - (dVar1 + dVar1));
}



// ===== 8032d9b4 FUN_8032d9b4 =====

/* WARNING: Removing unreachable block (ram,0x8032ddd0) */
/* WARNING: Removing unreachable block (ram,0x8032ddc8) */
/* WARNING: Removing unreachable block (ram,0x8032ddc0) */
/* WARNING: Removing unreachable block (ram,0x8032db44) */
/* WARNING: Removing unreachable block (ram,0x8032db3c) */
/* WARNING: Removing unreachable block (ram,0x8032db38) */
/* WARNING: Removing unreachable block (ram,0x8032db30) */
/* WARNING: Removing unreachable block (ram,0x8032db10) */
/* WARNING: Removing unreachable block (ram,0x8032db0c) */
/* WARNING: Removing unreachable block (ram,0x8032dad8) */
/* WARNING: Removing unreachable block (ram,0x8032dad0) */
/* WARNING: Removing unreachable block (ram,0x8032dacc) */
/* WARNING: Removing unreachable block (ram,0x8032dac0) */
/* WARNING: Removing unreachable block (ram,0x8032da98) */
/* WARNING: Removing unreachable block (ram,0x8032da94) */
/* WARNING: Removing unreachable block (ram,0x8032d9d4) */
/* WARNING: Removing unreachable block (ram,0x8032d9cc) */
/* WARNING: Removing unreachable block (ram,0x8032d9c4) */

void FUN_8032d9b4(undefined8 param_1,double param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5,int param_6,undefined *param_7,undefined4 *param_8,float *param_9,
                 float *param_10)

{
  uint uVar1;
  int *extraout_r4;
  int iVar2;
  double dVar3;
  double dVar4;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  float afStack_88 [12];
  undefined4 local_58;
  uint uStack_54;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  dVar3 = (double)FUN_80255a04();
  if (param_6 == 0) {
    param_6 = *(int *)(*extraout_r4 + 0x3c);
    while ((param_6 != 0 && (*(int *)(param_6 + 0xc) != 1))) {
      uVar1 = (uint)*(ushort *)(*extraout_r4 + 0x42);
      for (param_6 = *(int *)(param_6 + uVar1); (param_6 != 0 && (*(int *)(param_6 + 0xc) != 1));
          param_6 = *(int *)(param_6 + uVar1)) {
      }
    }
  }
  (*(code *)param_7)(&local_f4,extraout_r4,param_6);
  if ((param_5 & 2) == 0) {
    FUN_80234484(&local_f4,(float *)(param_6 + 0xcc),&local_124);
  }
  else {
    FUN_80234484(&local_f4,(float *)(extraout_r4 + 0x32),&local_124);
  }
  dVar4 = (double)local_124 * (double)local_124 + (double)local_120 * (double)local_120 +
          (double)local_11c * (double)local_11c;
  if ((double)FLOAT_80577cc0 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_124 = (float)((double)local_124 * dVar4);
    local_120 = (float)((double)local_120 * dVar4);
    local_11c = (float)((double)local_11c * dVar4);
  }
  else {
    local_124 = (float)extraout_r4[0x2f];
    local_120 = (float)extraout_r4[0x30];
    local_11c = (float)extraout_r4[0x31];
  }
  FUN_80234484(&local_124,&local_f4,&local_118);
  dVar4 = (double)local_118 * (double)local_118 + (double)local_114 * (double)local_114 +
          (double)local_110 * (double)local_110;
  if ((double)FLOAT_80577cc0 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_118 = (float)((double)local_118 * dVar4);
    local_114 = (float)((double)local_114 * dVar4);
    local_110 = (float)((double)local_110 * dVar4);
  }
  local_8c = param_8[2];
  *(float *)(param_6 + 0xcc) = local_118;
  local_9c = param_8[1];
  local_ac = *param_8;
  *(float *)(param_6 + 0xd0) = local_114;
  *(float *)(param_6 + 0xd4) = local_110;
  local_b4 = local_f4;
  local_b8 = local_124;
  local_b0 = local_118;
  local_a8 = local_120;
  local_a4 = local_f0;
  local_a0 = local_114;
  local_98 = local_11c;
  local_94 = local_ec;
  local_90 = local_110;
  uVar1 = (uint)*(byte *)(param_6 + 0x9a);
  local_130 = *(float *)(param_6 + 0x40);
  local_12c = *(float *)(param_6 + 0x44);
  local_128 = *(float *)(param_6 + 0x48);
  if (uVar1 != 0) {
    local_58 = 0x43300000;
    local_130 = local_130 +
                FLOAT_80577cc4 * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cd0);
    uStack_54 = uVar1;
  }
  uVar1 = (uint)*(byte *)(param_6 + 0x9b);
  if (uVar1 != 0) {
    local_58 = 0x43300000;
    local_12c = local_12c +
                FLOAT_80577cc4 * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cd0);
    uStack_54 = uVar1;
  }
  uVar1 = (uint)*(byte *)(param_6 + 0x9c);
  if (uVar1 != 0) {
    local_58 = 0x43300000;
    local_128 = local_128 +
                FLOAT_80577cc4 * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cd0);
    uStack_54 = uVar1;
  }
  iVar2 = *(int *)(param_6 + 200);
  local_12c = local_12c + *(float *)(iVar2 + 100);
  local_130 = local_130 + *(float *)(iVar2 + 0x60);
  dVar4 = (double)(*(float *)(param_6 + 0x30) * *(float *)(param_6 + 0x38) *
                  *(float *)(iVar2 + 0x58));
  local_128 = local_128 + *(float *)(iVar2 + 0x68);
  FUN_80320a58((double)local_12c,&local_134,&local_138);
  local_134 = (float)((double)local_134 * dVar4);
  local_138 = (float)((double)local_138 * dVar4);
  local_e4 = FLOAT_80577cc8;
  local_bc = (float)(-(double)local_134 * dVar3);
  local_dc = (float)(dVar3 - (double)(float)((double)local_138 * dVar3));
  local_e0 = (float)-(double)local_134;
  local_d8 = FLOAT_80577cc8;
  local_d4 = FLOAT_80577cb4;
  local_d0 = FLOAT_80577cc8;
  local_cc = FLOAT_80577cc8;
  local_c4 = FLOAT_80577cc8;
  local_e8 = local_138;
  local_c8 = local_134;
  local_c0 = local_138;
  FUN_802337a0(&local_b8,&local_e8,afStack_88);
  FUN_8023411c(afStack_88,param_9,&local_100);
  FUN_8023411c(afStack_88,param_10,&local_10c);
  DAT_cc008000 = local_100;
  DAT_cc008000 = local_fc;
  DAT_cc008000 = local_f8;
  if ((param_5 & 1) != 0) {
    DAT_cc008000 = FLOAT_80577cb4;
    DAT_cc008000 = (float)param_2;
  }
  DAT_cc008000 = local_10c;
  DAT_cc008000 = local_108;
  DAT_cc008000 = local_104;
  if ((param_5 & 1) != 0) {
    DAT_cc008000 = FLOAT_80577cc8;
    DAT_cc008000 = (float)param_2;
  }
  FUN_80255a50();
  return;
}



// ===== 8032ddf0 FUN_8032ddf0 =====

void FUN_8032ddf0(void)

{
  return;
}



// ===== 8032ddf4 FUN_8032ddf4 =====

/* WARNING: Removing unreachable block (ram,0x8032e234) */
/* WARNING: Removing unreachable block (ram,0x8032e22c) */
/* WARNING: Removing unreachable block (ram,0x8032e224) */
/* WARNING: Removing unreachable block (ram,0x8032e21c) */
/* WARNING: Removing unreachable block (ram,0x8032e214) */
/* WARNING: Removing unreachable block (ram,0x8032df4c) */
/* WARNING: Removing unreachable block (ram,0x8032df44) */
/* WARNING: Removing unreachable block (ram,0x8032df40) */
/* WARNING: Removing unreachable block (ram,0x8032df38) */
/* WARNING: Removing unreachable block (ram,0x8032df18) */
/* WARNING: Removing unreachable block (ram,0x8032df14) */
/* WARNING: Removing unreachable block (ram,0x8032dee0) */
/* WARNING: Removing unreachable block (ram,0x8032ded8) */
/* WARNING: Removing unreachable block (ram,0x8032ded4) */
/* WARNING: Removing unreachable block (ram,0x8032dec8) */
/* WARNING: Removing unreachable block (ram,0x8032dea0) */
/* WARNING: Removing unreachable block (ram,0x8032de9c) */
/* WARNING: Removing unreachable block (ram,0x8032de24) */
/* WARNING: Removing unreachable block (ram,0x8032de1c) */
/* WARNING: Removing unreachable block (ram,0x8032de14) */
/* WARNING: Removing unreachable block (ram,0x8032de0c) */
/* WARNING: Removing unreachable block (ram,0x8032de04) */

void FUN_8032ddf4(double param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 *param_5,int param_6,uint param_7,int param_8,undefined *param_9)

{
  float fVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  undefined4 local_108;
  float afStack_100 [3];
  undefined4 local_f4;
  undefined4 local_e4;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint uStack_6c;
  
  (*(code *)param_9)(&local_110,param_6,param_8);
  if ((param_7 & 2) == 0) {
    FUN_80234484(&local_110,(float *)(param_8 + 0xcc),&local_140);
  }
  else {
    FUN_80234484(&local_110,(float *)(param_6 + 200),&local_140);
  }
  dVar5 = (double)local_140 * (double)local_140 + (double)local_13c * (double)local_13c +
          (double)local_138 * (double)local_138;
  if ((double)FLOAT_80577cc0 <= dVar5) {
    dVar5 = FUN_802eff54(dVar5);
    local_140 = (float)((double)local_140 * dVar5);
    local_13c = (float)((double)local_13c * dVar5);
    local_138 = (float)((double)local_138 * dVar5);
  }
  else {
    local_140 = *(float *)(param_6 + 0xbc);
    local_13c = *(float *)(param_6 + 0xc0);
    local_138 = *(float *)(param_6 + 0xc4);
  }
  FUN_80234484(&local_140,&local_110,&local_134);
  dVar5 = (double)local_134 * (double)local_134 + (double)local_130 * (double)local_130 +
          (double)local_12c * (double)local_12c;
  if ((double)FLOAT_80577cc0 <= dVar5) {
    dVar5 = FUN_802eff54(dVar5);
    local_134 = (float)((double)local_134 * dVar5);
    local_130 = (float)((double)local_130 * dVar5);
    local_12c = (float)((double)local_12c * dVar5);
  }
  local_74 = *(undefined4 *)(param_8 + 0xb4);
  *(float *)(param_8 + 0xcc) = local_134;
  local_84 = *(undefined4 *)(param_8 + 0xb0);
  local_94 = *(undefined4 *)(param_8 + 0xac);
  *(float *)(param_8 + 0xd0) = local_130;
  *(float *)(param_8 + 0xd4) = local_12c;
  local_9c = local_110;
  local_a0 = local_140;
  local_98 = local_134;
  local_90 = local_13c;
  local_8c = local_10c;
  local_88 = local_130;
  local_80 = local_138;
  local_7c = local_108;
  local_78 = local_12c;
  uVar3 = (uint)*(byte *)(param_8 + 0x9a);
  local_11c = *(float *)(param_8 + 0x40);
  local_118 = *(float *)(param_8 + 0x44);
  local_114 = *(float *)(param_8 + 0x48);
  if (uVar3 != 0) {
    local_70 = 0x43300000;
    local_11c = local_11c +
                FLOAT_80577cc4 * (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80577cd0);
    uStack_6c = uVar3;
  }
  uVar3 = (uint)*(byte *)(param_8 + 0x9b);
  if (uVar3 != 0) {
    local_70 = 0x43300000;
    local_118 = local_118 +
                FLOAT_80577cc4 * (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80577cd0);
    uStack_6c = uVar3;
  }
  uVar3 = (uint)*(byte *)(param_8 + 0x9c);
  if (uVar3 != 0) {
    local_70 = 0x43300000;
    local_114 = local_114 +
                FLOAT_80577cc4 * (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80577cd0);
    uStack_6c = uVar3;
  }
  iVar4 = *(int *)(param_8 + 200);
  local_11c = local_11c + *(float *)(iVar4 + 0x60);
  fVar1 = *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x38);
  local_118 = local_118 + *(float *)(iVar4 + 100);
  dVar5 = (double)(fVar1 * *(float *)(iVar4 + 0x58));
  uVar2 = *(ushort *)(*(int *)(iVar4 + 0x24) + 0x9c) & 0x6000;
  local_114 = local_114 + *(float *)(iVar4 + 0x68);
  if (uVar2 == 0x4000) {
    fVar1 = *(float *)(param_8 + 0x34) * *(float *)(param_8 + 0x38);
  }
  else {
    if (uVar2 < 0x4000) {
      if (uVar2 == 0x2000) {
        fVar1 = *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x3c);
        goto LAB_8032e124;
      }
    }
    else if (uVar2 == 0x6000) goto LAB_8032e124;
    fVar1 = *(float *)(param_8 + 0x34) * *(float *)(param_8 + 0x3c);
  }
LAB_8032e124:
  dVar7 = (double)(fVar1 * *(float *)(iVar4 + 0x5c));
  FUN_80320a58((double)local_118,&local_144,&local_148);
  dVar6 = (double)local_144;
  local_d0 = (float)((double)local_148 * dVar5);
  local_b0 = (float)(dVar6 * dVar5);
  local_a8 = (float)((double)local_148 * dVar7);
  local_cc = FLOAT_80577cc8;
  local_bc = FLOAT_80577cb4;
  local_c0 = FLOAT_80577cc8;
  local_c8 = (float)(-dVar6 * dVar7);
  local_b8 = FLOAT_80577cc8;
  local_b4 = FLOAT_80577cc8;
  local_a4 = (float)(param_2 - (double)(float)(param_1 * (double)local_b0)) -
             (float)(param_2 * (double)local_a8);
  local_c4 = (float)(param_1 - (double)(float)(param_1 * (double)local_d0)) +
             (float)(param_2 * (double)(float)(dVar6 * dVar7));
  local_ac = FLOAT_80577cc8;
  FUN_802337a0(&local_a0,&local_d0,afStack_100);
  local_124 = local_e4;
  local_128 = local_f4;
  local_120 = local_d4;
  *param_5 = local_f4;
  param_5[1] = local_e4;
  param_5[2] = local_d4;
  FUN_802f031c((float *)(param_5 + 3),afStack_100,(float *)&DAT_805705b0);
  FUN_802f031c((float *)(param_5 + 6),afStack_100,(float *)&DAT_805705c8);
  param_5[9] = (float)param_3;
  return;
}



// ===== 8032e25c FUN_8032e25c =====

/* WARNING: Removing unreachable block (ram,0x8032e5e0) */
/* WARNING: Removing unreachable block (ram,0x8032e4c0) */
/* WARNING: Removing unreachable block (ram,0x8032e568) */
/* WARNING: Removing unreachable block (ram,0x8032e538) */
/* WARNING: Removing unreachable block (ram,0x8032e58c) */
/* WARNING: Removing unreachable block (ram,0x8032e498) */
/* WARNING: Removing unreachable block (ram,0x8032e530) */
/* WARNING: Removing unreachable block (ram,0x8032e4f4) */
/* WARNING: Removing unreachable block (ram,0x8032e580) */
/* WARNING: Removing unreachable block (ram,0x8032e4dc) */
/* WARNING: Removing unreachable block (ram,0x8032e57c) */
/* WARNING: Removing unreachable block (ram,0x8032e49c) */
/* WARNING: Removing unreachable block (ram,0x8032e564) */
/* WARNING: Removing unreachable block (ram,0x8032e48c) */
/* WARNING: Removing unreachable block (ram,0x8032e4bc) */
/* WARNING: Removing unreachable block (ram,0x8032e598) */
/* WARNING: Removing unreachable block (ram,0x8032e558) */
/* WARNING: Removing unreachable block (ram,0x8032e4d8) */
/* WARNING: Removing unreachable block (ram,0x8032e4a4) */
/* WARNING: Removing unreachable block (ram,0x8032e588) */
/* WARNING: Removing unreachable block (ram,0x8032e570) */
/* WARNING: Removing unreachable block (ram,0x8032e54c) */
/* WARNING: Removing unreachable block (ram,0x8032e540) */
/* WARNING: Removing unreachable block (ram,0x8032e4e8) */
/* WARNING: Removing unreachable block (ram,0x8032e4e4) */
/* WARNING: Removing unreachable block (ram,0x8032e4d0) */
/* WARNING: Removing unreachable block (ram,0x8032e4cc) */
/* WARNING: Removing unreachable block (ram,0x8032e4c4) */
/* WARNING: Removing unreachable block (ram,0x8032e4b4) */
/* WARNING: Removing unreachable block (ram,0x8032e4b0) */
/* WARNING: Removing unreachable block (ram,0x8032e4a8) */
/* WARNING: Removing unreachable block (ram,0x8032e3ac) */
/* WARNING: Removing unreachable block (ram,0x8032e3e4) */
/* WARNING: Removing unreachable block (ram,0x8032e33c) */
/* WARNING: Removing unreachable block (ram,0x8032e3e0) */
/* WARNING: Removing unreachable block (ram,0x8032e354) */
/* WARNING: Removing unreachable block (ram,0x8032e414) */
/* WARNING: Removing unreachable block (ram,0x8032e3ec) */
/* WARNING: Removing unreachable block (ram,0x8032e3c8) */
/* WARNING: Removing unreachable block (ram,0x8032e370) */
/* WARNING: Removing unreachable block (ram,0x8032e348) */
/* WARNING: Removing unreachable block (ram,0x8032e32c) */
/* WARNING: Removing unreachable block (ram,0x8032e314) */
/* WARNING: Removing unreachable block (ram,0x8032e408) */
/* WARNING: Removing unreachable block (ram,0x8032e404) */
/* WARNING: Removing unreachable block (ram,0x8032e3fc) */
/* WARNING: Removing unreachable block (ram,0x8032e3f8) */
/* WARNING: Removing unreachable block (ram,0x8032e3f0) */
/* WARNING: Removing unreachable block (ram,0x8032e3dc) */
/* WARNING: Removing unreachable block (ram,0x8032e3d4) */
/* WARNING: Removing unreachable block (ram,0x8032e3cc) */
/* WARNING: Removing unreachable block (ram,0x8032e3c4) */
/* WARNING: Removing unreachable block (ram,0x8032e3bc) */
/* WARNING: Removing unreachable block (ram,0x8032e3b4) */
/* WARNING: Removing unreachable block (ram,0x8032e364) */
/* WARNING: Removing unreachable block (ram,0x8032e360) */
/* WARNING: Removing unreachable block (ram,0x8032e358) */
/* WARNING: Removing unreachable block (ram,0x8032e34c) */
/* WARNING: Removing unreachable block (ram,0x8032e340) */
/* WARNING: Removing unreachable block (ram,0x8032e338) */
/* WARNING: Removing unreachable block (ram,0x8032e330) */
/* WARNING: Removing unreachable block (ram,0x8032e324) */
/* WARNING: Removing unreachable block (ram,0x8032e320) */
/* WARNING: Removing unreachable block (ram,0x8032e318) */
/* WARNING: Removing unreachable block (ram,0x8032e308) */
/* WARNING: Removing unreachable block (ram,0x8032e26c) */
/* WARNING: Removing unreachable block (ram,0x8032e548) */
/* WARNING: Removing unreachable block (ram,0x8032e550) */
/* WARNING: Removing unreachable block (ram,0x8032e560) */
/* WARNING: Removing unreachable block (ram,0x8032e574) */

void FUN_8032e25c(undefined4 param_1,undefined4 param_2,float *param_3,uint param_4,uint param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *extraout_r4;
  int iVar4;
  double dVar5;
  double dVar6;
  
  FUN_80255a0c();
  dVar5 = (double)(float)((double)CONCAT44(0x43300000,param_5 ^ 0x80000000) - DOUBLE_80577cb8);
  dVar6 = (double)(float)(1.0 / dVar5);
  dVar5 = -(dVar5 * dVar6 * dVar6 - (dVar6 + dVar6));
  FUN_80250b74(0x98,0,(short)(param_5 << 1) + 2);
  if ((param_4 & 4) == 0) {
    iVar4 = 0;
    if (-1 < (int)param_5) {
      iVar3 = param_5 + 1;
      do {
        fVar1 = *param_6;
        fVar2 = param_6[1];
        DAT_cc008000 = param_3[3] * fVar2 + param_3[6] * fVar1 + *param_3;
        DAT_cc008000 = param_3[4] * fVar2 + param_3[7] * fVar1 + param_3[1];
        DAT_cc008000 = param_3[5] * fVar2 + param_3[8] * fVar1 + param_3[2];
        if ((param_4 & 1) != 0) {
          DAT_cc008000 = (float)(dVar5 * (double)(float)((double)(CONCAT44(0x43300000,iVar4) ^
                                                                 0x80000000) - DOUBLE_80577cb8));
          DAT_cc008000 = param_3[9];
        }
        DAT_cc008000 = extraout_r4[3] * fVar2 + extraout_r4[6] * fVar1 + *extraout_r4;
        DAT_cc008000 = extraout_r4[4] * fVar2 + extraout_r4[7] * fVar1 + extraout_r4[1];
        DAT_cc008000 = extraout_r4[5] * fVar2 + extraout_r4[8] * fVar1 + extraout_r4[2];
        if ((param_4 & 1) != 0) {
          DAT_cc008000 = (float)(dVar5 * (double)(float)((double)(CONCAT44(0x43300000,iVar4) ^
                                                                 0x80000000) - DOUBLE_80577cb8));
          DAT_cc008000 = extraout_r4[9];
        }
        param_6 = param_6 + 2;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else {
    iVar4 = 0;
    if (-1 < (int)param_5) {
      iVar3 = param_5 + 1;
      do {
        fVar1 = *param_6;
        fVar2 = param_6[1];
        DAT_cc008000 = extraout_r4[3] * fVar2 + extraout_r4[6] * fVar1 + *extraout_r4;
        DAT_cc008000 = extraout_r4[4] * fVar2 + extraout_r4[7] * fVar1 + extraout_r4[1];
        DAT_cc008000 = extraout_r4[5] * fVar2 + extraout_r4[8] * fVar1 + extraout_r4[2];
        if ((param_4 & 1) != 0) {
          DAT_cc008000 = (float)(dVar5 * (double)(float)((double)(CONCAT44(0x43300000,iVar4) ^
                                                                 0x80000000) - DOUBLE_80577cb8));
          DAT_cc008000 = extraout_r4[9];
        }
        DAT_cc008000 = param_3[3] * fVar2 + param_3[6] * fVar1 + *param_3;
        DAT_cc008000 = param_3[4] * fVar2 + param_3[7] * fVar1 + param_3[1];
        DAT_cc008000 = param_3[5] * fVar2 + param_3[8] * fVar1 + param_3[2];
        if ((param_4 & 1) != 0) {
          DAT_cc008000 = (float)(dVar5 * (double)(float)((double)(CONCAT44(0x43300000,iVar4) ^
                                                                 0x80000000) - DOUBLE_80577cb8));
          DAT_cc008000 = param_3[9];
        }
        param_6 = param_6 + 2;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8032e600 FUN_8032e600 =====

/* WARNING: Removing unreachable block (ram,0x8032e8a4) */
/* WARNING: Removing unreachable block (ram,0x8032e89c) */
/* WARNING: Removing unreachable block (ram,0x8032e894) */
/* WARNING: Removing unreachable block (ram,0x8032e88c) */
/* WARNING: Removing unreachable block (ram,0x8032e628) */
/* WARNING: Removing unreachable block (ram,0x8032e620) */
/* WARNING: Removing unreachable block (ram,0x8032e618) */
/* WARNING: Removing unreachable block (ram,0x8032e610) */

void FUN_8032e600(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined *puVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  double dVar13;
  double in_f28;
  double dVar14;
  double in_f29;
  double dVar15;
  double in_f30;
  double dVar16;
  double in_f31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar17 = FUN_802559ec();
  piVar2 = (int *)((ulonglong)uVar17 >> 0x20);
  piVar7 = (int *)uVar17;
  iVar10 = *piVar7;
  local_88 = 0x43300000;
  iVar12 = *(int *)(iVar10 + 0x24);
  local_80 = 0x43300000;
  puVar3 = (undefined *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar10);
  uVar1 = *(ushort *)(iVar12 + 0x9c);
  uVar11 = uVar1 & 0x800;
  pcVar4 = (code *)(**(code **)(*piVar2 + 0x10))(piVar2,uVar11);
  pcVar5 = (code *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar11);
  uStack_84 = (uint)*(char *)(iVar12 + 0x145);
  uStack_7c = (int)*(char *)(iVar12 + 0x146) ^ 0x80000000;
  dVar16 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_88,uStack_84) ^ 0x80000000) - DOUBLE_80577cb8));
  dVar15 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_80,(int)*(char *)(iVar12 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577cb8));
  if ((*(byte *)(iVar12 + 0x14e) & 0xc0) == 0x40) {
    dVar13 = (double)FLOAT_80577cb4;
  }
  else {
    uStack_84 = *(ushort *)(iVar10 + 0x50) - 1;
    dVar13 = (double)(float)((double)(CONCAT44(local_88,uStack_84) ^ 0x80000000) - DOUBLE_80577cb8);
    dVar14 = (double)(float)(1.0 / dVar13);
    dVar13 = -(dVar13 * dVar14 * dVar14 - (dVar14 + dVar14));
  }
  uStack_84 = uStack_84 ^ 0x80000000;
  uVar9 = 0;
  iVar8 = 1;
  if ((uVar1 & 0x800) != 0) {
    uVar9 = *(ushort *)(iVar10 + 0x50) - 1;
    iVar8 = -1;
  }
  iVar6 = (*pcVar4)(iVar10);
  uStack_7c = uVar9 ^ 0x80000000;
  FUN_8032ddf4(dVar16,dVar15,
               (double)(float)(dVar13 * (double)(float)((double)(CONCAT44(local_80,uVar9) ^
                                                                0x80000000) - DOUBLE_80577cb8)),
               piVar2,&local_b0,(int)piVar7,param_3,iVar6,puVar3);
  iVar6 = (*pcVar5)(iVar10,iVar6);
  dVar14 = DOUBLE_80577cb8;
  for (; uVar9 = uVar9 + iVar8, iVar6 != 0; iVar6 = (*pcVar5)(iVar10,iVar6)) {
    uStack_84 = uVar9 ^ 0x80000000;
    local_d8 = local_b0;
    local_d4 = local_ac;
    local_d0 = local_a8;
    local_cc = local_a4;
    local_c8 = local_a0;
    local_c4 = local_9c;
    local_c0 = local_98;
    local_bc = local_94;
    local_b8 = local_90;
    local_b4 = local_8c;
    FUN_8032ddf4(dVar16,dVar15,
                 (double)(float)(dVar13 * (double)(float)((double)(CONCAT44(local_88,uVar9) ^
                                                                  0x80000000) - dVar14)),piVar2,
                 &local_b0,(int)piVar7,param_3,iVar6,puVar3);
    FUN_8032e25c(piVar2,&local_d8,&local_b0,param_3,(uint)*(byte *)(iVar12 + 0x14c),
                 (float *)piVar7[0x35]);
  }
  FUN_80255a38();
  return;
}



// ===== 8032e8c4 FUN_8032e8c4 =====

/* WARNING: Removing unreachable block (ram,0x8032ebec) */
/* WARNING: Removing unreachable block (ram,0x8032ebe4) */
/* WARNING: Removing unreachable block (ram,0x8032ebdc) */
/* WARNING: Removing unreachable block (ram,0x8032ebd4) */
/* WARNING: Removing unreachable block (ram,0x8032e8ec) */
/* WARNING: Removing unreachable block (ram,0x8032e8e4) */
/* WARNING: Removing unreachable block (ram,0x8032e8dc) */
/* WARNING: Removing unreachable block (ram,0x8032e8d4) */

void FUN_8032e8c4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined *puVar3;
  code *pcVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  double dVar14;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar18;
  float local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar18 = FUN_802559ec();
  piVar2 = (int *)((ulonglong)uVar18 >> 0x20);
  piVar8 = (int *)uVar18;
  iVar11 = *piVar8;
  local_90 = 0x43300000;
  iVar13 = *(int *)(iVar11 + 0x24);
  local_88 = 0x43300000;
  puVar3 = (undefined *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar11);
  uVar1 = *(ushort *)(iVar13 + 0x9c);
  uVar12 = uVar1 & 0x800;
  pcVar4 = (code *)(**(code **)(*piVar2 + 0x10))(piVar2,uVar12);
  pcVar5 = (code *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar12);
  uStack_8c = (uint)*(char *)(iVar13 + 0x145);
  uStack_84 = (int)*(char *)(iVar13 + 0x146) ^ 0x80000000;
  uVar6 = (uint)*(ushort *)(iVar11 + 0x50);
  dVar17 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_90,uStack_8c) ^ 0x80000000) - DOUBLE_80577cb8));
  dVar16 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_88,(int)*(char *)(iVar13 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577cb8));
  if ((*(byte *)(iVar13 + 0x14e) & 0xc0) == 0x40) {
    dVar14 = (double)FLOAT_80577cb4;
  }
  else {
    dVar14 = (double)(float)((double)(CONCAT44(local_90,uVar6) ^ 0x80000000) - DOUBLE_80577cb8);
    dVar15 = (double)(float)(1.0 / dVar14);
    dVar14 = -(dVar14 * dVar15 * dVar15 - (dVar15 + dVar15));
    uStack_8c = uVar6;
  }
  uStack_8c = uStack_8c ^ 0x80000000;
  iVar9 = 1;
  uVar10 = 0;
  if ((uVar1 & 0x800) != 0) {
    iVar9 = -1;
    uVar10 = uVar6;
  }
  iVar7 = (*pcVar4)(iVar11);
  uStack_84 = uVar10 ^ 0x80000000;
  FUN_8032ddf4(dVar17,dVar16,
               (double)(float)(dVar14 * (double)(float)((double)(CONCAT44(local_88,uVar10) ^
                                                                0x80000000) - DOUBLE_80577cb8)),
               piVar2,&local_108,(int)piVar8,param_3,iVar7,puVar3);
  local_b8 = local_108;
  local_b4 = local_104;
  local_b0 = local_100;
  local_ac = local_fc;
  local_a8 = local_f8;
  local_a4 = local_f4;
  local_a0 = local_f0;
  local_9c = local_ec;
  local_98 = local_e8;
  local_94 = local_e4;
  iVar7 = (*pcVar5)(iVar11,iVar7);
  dVar15 = DOUBLE_80577cb8;
  for (; uVar10 = uVar10 + iVar9, iVar7 != 0; iVar7 = (*pcVar5)(iVar11,iVar7)) {
    uStack_8c = uVar10 ^ 0x80000000;
    local_e0 = local_b8;
    local_dc = local_b4;
    local_d8 = local_b0;
    local_d4 = local_ac;
    local_d0 = local_a8;
    local_cc = local_a4;
    local_c8 = local_a0;
    local_c4 = local_9c;
    local_c0 = local_98;
    local_bc = local_94;
    FUN_8032ddf4(dVar17,dVar16,
                 (double)(float)(dVar14 * (double)(float)((double)(CONCAT44(local_90,uVar10) ^
                                                                  0x80000000) - dVar15)),piVar2,
                 &local_b8,(int)piVar8,param_3,iVar7,puVar3);
    FUN_8032e25c(piVar2,&local_e0,&local_b8,param_3,(uint)*(byte *)(iVar13 + 0x14c),
                 (float *)piVar8[0x35]);
  }
  uStack_84 = uVar10 ^ 0x80000000;
  local_e4 = (float)(dVar14 * (double)(float)((double)(CONCAT44(local_88,uVar10) ^ 0x80000000) -
                                             DOUBLE_80577cb8));
  FUN_8032e25c(piVar2,&local_b8,&local_108,param_3,(uint)*(byte *)(iVar13 + 0x14c),
               (float *)piVar8[0x35]);
  FUN_80255a38();
  return;
}



// ===== 8032ec0c FUN_8032ec0c =====

/* WARNING: Removing unreachable block (ram,0x8032efac) */
/* WARNING: Removing unreachable block (ram,0x8032efa4) */
/* WARNING: Removing unreachable block (ram,0x8032ef9c) */
/* WARNING: Removing unreachable block (ram,0x8032ef94) */
/* WARNING: Removing unreachable block (ram,0x8032ee9c) */
/* WARNING: Removing unreachable block (ram,0x8032ee94) */
/* WARNING: Removing unreachable block (ram,0x8032ee90) */
/* WARNING: Removing unreachable block (ram,0x8032ee8c) */
/* WARNING: Removing unreachable block (ram,0x8032ee84) */
/* WARNING: Removing unreachable block (ram,0x8032ee7c) */
/* WARNING: Removing unreachable block (ram,0x8032ee70) */
/* WARNING: Removing unreachable block (ram,0x8032ee6c) */
/* WARNING: Removing unreachable block (ram,0x8032ee60) */
/* WARNING: Removing unreachable block (ram,0x8032ee58) */
/* WARNING: Removing unreachable block (ram,0x8032ee50) */
/* WARNING: Removing unreachable block (ram,0x8032ec34) */
/* WARNING: Removing unreachable block (ram,0x8032ec2c) */
/* WARNING: Removing unreachable block (ram,0x8032ec24) */
/* WARNING: Removing unreachable block (ram,0x8032ec1c) */

void FUN_8032ec0c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined *puVar3;
  code *pcVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  double dVar15;
  double in_f28;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar19;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar19 = FUN_802559ec();
  piVar2 = (int *)((ulonglong)uVar19 >> 0x20);
  piVar8 = (int *)uVar19;
  iVar12 = *piVar8;
  local_88 = 0x43300000;
  iVar14 = *(int *)(iVar12 + 0x24);
  local_80 = 0x43300000;
  puVar3 = (undefined *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar12);
  uVar1 = *(ushort *)(iVar14 + 0x9c);
  uVar13 = uVar1 & 0x800;
  pcVar4 = (code *)(**(code **)(*piVar2 + 0x10))(piVar2,uVar13);
  pcVar5 = (code *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar13);
  uStack_84 = (uint)*(char *)(iVar14 + 0x145);
  uStack_7c = (int)*(char *)(iVar14 + 0x146) ^ 0x80000000;
  uVar6 = (uint)*(ushort *)(iVar12 + 0x50);
  dVar18 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_88,uStack_84) ^ 0x80000000) - DOUBLE_80577cb8));
  dVar17 = (double)(FLOAT_80577cb0 *
                   (float)((double)(CONCAT44(local_80,(int)*(char *)(iVar14 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577cb8));
  if ((*(byte *)(iVar14 + 0x14e) & 0xc0) == 0x40) {
    dVar15 = (double)FLOAT_80577cb4;
  }
  else {
    dVar15 = (double)(float)((double)(CONCAT44(local_88,uVar6) ^ 0x80000000) - DOUBLE_80577cb8);
    dVar16 = (double)(float)(1.0 / dVar15);
    dVar15 = -(dVar15 * dVar16 * dVar16 - (dVar16 + dVar16));
    uStack_84 = uVar6;
  }
  uStack_84 = uStack_84 ^ 0x80000000;
  iVar10 = 1;
  uVar11 = 0;
  if ((uVar1 & 0x800) != 0) {
    iVar10 = -1;
    uVar11 = uVar6;
  }
  iVar7 = (*pcVar4)(iVar12);
  uStack_7c = uVar11 ^ 0x80000000;
  FUN_8032ddf4(dVar18,dVar17,
               (double)(float)(dVar15 * (double)(float)((double)(CONCAT44(local_80,uVar11) ^
                                                                0x80000000) - DOUBLE_80577cb8)),
               piVar2,&local_d8,(int)piVar8,param_3,iVar7,puVar3);
  uVar11 = uVar11 + iVar10;
  uStack_84 = uVar11 ^ 0x80000000;
  local_8c = (float)(dVar15 * (double)(float)((double)(CONCAT44(local_88,uVar11) ^ 0x80000000) -
                                             DOUBLE_80577cb8));
  local_b0 = local_d8;
  local_ac = local_d4;
  local_a8 = local_d0;
  local_a4 = local_cc;
  local_a0 = local_c8;
  local_9c = local_c4;
  local_98 = local_c0;
  local_94 = local_bc;
  local_90 = local_b8;
  iVar9 = *(int *)(iVar12 + 0x3c);
  while ((iVar9 != 0 && (*(int *)(iVar9 + 0xc) != 1))) {
    for (iVar9 = *(int *)(iVar9 + (uint)*(ushort *)(iVar12 + 0x42));
        (iVar9 != 0 && (*(int *)(iVar9 + 0xc) != 1));
        iVar9 = *(int *)(iVar9 + (uint)*(ushort *)(iVar12 + 0x42))) {
    }
  }
  local_d8 = local_d8 + ((float)piVar8[0x29] - *(float *)(iVar9 + 0xac));
  local_d4 = local_d4 + ((float)piVar8[0x2a] - *(float *)(iVar9 + 0xb0));
  local_d0 = local_d0 + ((float)piVar8[0x2b] - *(float *)(iVar9 + 0xb4));
  FUN_8032e25c(piVar2,&local_d8,&local_b0,param_3,(uint)*(byte *)(iVar14 + 0x14c),
               (float *)piVar8[0x35]);
  iVar7 = (*pcVar5)(iVar12,iVar7);
  dVar16 = DOUBLE_80577cb8;
  for (; uVar11 = uVar11 + iVar10, iVar7 != 0; iVar7 = (*pcVar5)(iVar12,iVar7)) {
    uStack_7c = uVar11 ^ 0x80000000;
    local_d8 = local_b0;
    local_d4 = local_ac;
    local_d0 = local_a8;
    local_cc = local_a4;
    local_c8 = local_a0;
    local_c4 = local_9c;
    local_c0 = local_98;
    local_bc = local_94;
    local_b8 = local_90;
    local_b4 = local_8c;
    FUN_8032ddf4(dVar18,dVar17,
                 (double)(float)(dVar15 * (double)(float)((double)(CONCAT44(local_80,uVar11) ^
                                                                  0x80000000) - dVar16)),piVar2,
                 &local_b0,(int)piVar8,param_3,iVar7,puVar3);
    FUN_8032e25c(piVar2,&local_d8,&local_b0,param_3,(uint)*(byte *)(iVar14 + 0x14c),
                 (float *)piVar8[0x35]);
  }
  FUN_80255a38();
  return;
}



// ===== 8032efcc FUN_8032efcc =====

/* WARNING: Removing unreachable block (ram,0x8032f760) */
/* WARNING: Removing unreachable block (ram,0x8032f758) */
/* WARNING: Removing unreachable block (ram,0x8032f750) */
/* WARNING: Removing unreachable block (ram,0x8032efec) */
/* WARNING: Removing unreachable block (ram,0x8032efe4) */
/* WARNING: Removing unreachable block (ram,0x8032efdc) */

void FUN_8032efcc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  double in_f29;
  double dVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  undefined1 auStack_f0 [128];
  float local_68;
  uint uStack_64;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar14 = FUN_802559f4();
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  piVar5 = (int *)uVar14;
  iVar10 = *(int *)(*piVar5 + 0x24);
  uVar9 = (uint)*(byte *)(iVar10 + 0x14c);
  if (2 < uVar9) {
    iVar4 = uVar9 + 1;
    *(BADSPACEBASE **)(auStack_f0 + iVar4 * -8 + 0x80) = register0x00000004;
    pfVar7 = &local_68 + iVar4 * -2;
    if (pfVar7 != (float *)0x0) {
      uStack_64 = uVar9 ^ 0x80000000;
      pfVar8 = &local_68 + iVar4 * -2 + 2;
      local_68 = 176.0;
      dVar12 = (double)CONCAT44(0x43300000,uStack_64);
      (&local_68)[iVar4 * -2 + 1] = FLOAT_80577cb4;
      dVar13 = (double)FLOAT_80577cdc;
      dVar11 = (double)(FLOAT_80577cd8 / (float)(dVar12 - DOUBLE_80577cb8));
      *pfVar7 = FLOAT_80577cc8;
      dVar12 = DOUBLE_80577cb8;
      for (uVar6 = 1; (int)uVar6 < (int)uVar9; uVar6 = uVar6 + 1) {
        uStack_64 = uVar6 ^ 0x80000000;
        local_68 = 176.0;
        FUN_802f0038((double)(float)(dVar13 * (double)(float)(dVar11 * (double)(float)((double)
                                                  CONCAT44(0x43300000,uStack_64) - dVar12))),pfVar8,
                     pfVar8 + 1);
        pfVar8 = pfVar8 + 2;
      }
      pfVar7[uVar9 * 2 + 1] = FLOAT_80577cb4;
      pfVar7[uVar9 * 2] = FLOAT_80577cc8;
      piVar5[0x35] = (int)pfVar7;
      bVar1 = *(byte *)(iVar10 + 0x14e);
      bVar2 = bVar1 & 7;
      if (bVar2 == 1) {
        FUN_80250e3c(1);
        if (param_4 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_3 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_8032e8c4(uVar3,piVar5,param_3);
        FUN_80250e3c(2);
        if (param_4 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_3 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_8032e8c4(uVar3,piVar5,param_3);
      }
      else if (((bVar1 & 7) == 0) || (2 < bVar2)) {
        FUN_80250e3c(1);
        if (param_4 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_3 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_8032e600(uVar3,piVar5,param_3);
        FUN_80250e3c(2);
        if (param_4 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_3 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_8032e600(uVar3,piVar5,param_3);
      }
      else {
        FUN_80250e3c(1);
        if (param_4 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_3 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_8032ec0c(uVar3,piVar5,param_3);
        FUN_80250e3c(2);
        if (param_4 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_3 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            DAT_cc008000 = FLOAT_80577cc8;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cc8;
              DAT_cc008000 = FLOAT_80577cc8;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_8032ec0c(uVar3,piVar5,param_3);
      }
    }
  }
  FUN_80255a40();
  return;
}



// ===== 8032f784 FUN_8032f784 =====

/* WARNING: Removing unreachable block (ram,0x8032fff0) */
/* WARNING: Removing unreachable block (ram,0x8032fd04) */
/* WARNING: Removing unreachable block (ram,0x8032fd54) */
/* WARNING: Removing unreachable block (ram,0x8032fd14) */
/* WARNING: Removing unreachable block (ram,0x8032fd10) */
/* WARNING: Removing unreachable block (ram,0x8032fd50) */
/* WARNING: Removing unreachable block (ram,0x8032fd84) */
/* WARNING: Removing unreachable block (ram,0x8032fd1c) */
/* WARNING: Removing unreachable block (ram,0x8032fce0) */
/* WARNING: Removing unreachable block (ram,0x8032fd7c) */
/* WARNING: Removing unreachable block (ram,0x8032fcdc) */
/* WARNING: Removing unreachable block (ram,0x8032fd70) */
/* WARNING: Removing unreachable block (ram,0x8032f794) */
/* WARNING: Removing unreachable block (ram,0x8032fd78) */

void FUN_8032f784(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  float *pfVar10;
  uint uVar11;
  ushort *puVar12;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps31_1;
  undefined8 uVar15;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  undefined4 local_280;
  undefined4 local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  undefined4 local_220;
  undefined4 local_21c;
  float local_218;
  undefined4 local_214;
  undefined4 local_210;
  float local_20c [7];
  float local_1f0 [8];
  float local_1d0;
  float local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  float local_1b8;
  undefined4 local_1b4;
  float local_1b0;
  undefined4 local_1ac;
  float local_1a8;
  undefined4 local_1a4;
  float afStack_1a0 [2];
  float local_198;
  float local_188;
  float local_178;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  int aiStack_110 [2];
  float local_108;
  undefined4 local_f8;
  undefined4 local_e8;
  float afStack_d8 [12];
  float afStack_a8 [21];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  longlong local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar15 = FUN_80255a00();
  piVar4 = (int *)((ulonglong)uVar15 >> 0x20);
  pfVar10 = (float *)uVar15;
  uVar2 = *(ushort *)(param_3 + 0x50);
  iVar5 = *(int *)(param_3 + 0x24);
  puVar12 = (ushort *)(iVar5 + 0x9c);
  if (uVar2 != 0) {
    local_140 = *pfVar10;
    local_13c = pfVar10[1];
    local_138 = pfVar10[2];
    local_134 = pfVar10[3];
    local_130 = pfVar10[4];
    local_12c = pfVar10[5];
    local_128 = pfVar10[6];
    local_124 = pfVar10[7];
    local_120 = pfVar10[8];
    local_11c = pfVar10[9];
    local_118 = pfVar10[10];
    local_114 = pfVar10[0xb];
    if (FLOAT_80577cc8 != pfVar10[0x22]) {
      FUN_80254460(local_1f0);
      iVar6 = (int)local_1f0[0];
      local_38 = (longlong)iVar6;
      if (iVar6 == 1) {
        local_114 = local_114 + pfVar10[0x22];
      }
      else if ((iVar6 < 1) && (-1 < iVar6)) {
        FUN_8023411c(pfVar10,pfVar10 + 0x23,&local_278);
        iVar6 = FUN_80320984(&local_278,&local_278);
        if (iVar6 == 0) {
          local_114 = local_114 + pfVar10[0x22];
        }
        else if (local_270 < FLOAT_80577cc8) {
          fVar1 = pfVar10[0x22];
          local_134 = local_134 - local_278 * fVar1;
          local_124 = local_124 - local_274 * fVar1;
          local_114 = local_114 - local_270 * fVar1;
        }
        else {
          fVar1 = pfVar10[0x22];
          local_134 = local_134 + local_278 * fVar1;
          local_124 = local_124 + local_274 * fVar1;
          local_114 = local_114 + local_270 * fVar1;
        }
      }
    }
    FUN_80327b38(aiStack_110,(int)&local_140,param_3);
    local_3c = 0;
    local_284 = local_108;
    local_280 = local_f8;
    local_27c = local_e8;
    FUN_802f031c(&local_54,afStack_a8,&local_284);
    FUN_80330010(&local_218,piVar4,(int)puVar12,(int)aiStack_110);
    fVar1 = FLOAT_80577cb4;
    for (iVar6 = *(int *)(param_3 + 0x3c); (iVar6 != 0 && (fVar1 < *(float *)(iVar6 + 0xcc)));
        iVar6 = *(int *)(iVar6 + (uint)*(ushort *)(param_3 + 0x42))) {
      *(float *)(iVar6 + 0xcc) = local_218;
      *(undefined4 *)(iVar6 + 0xd0) = local_214;
      *(undefined4 *)(iVar6 + 0xd4) = local_210;
    }
    uVar3 = *puVar12;
    local_170 = *pfVar10;
    local_16c = pfVar10[1];
    uVar11 = (int)~(*(byte *)(iVar5 + 0x149) - 2 | 2 - *(byte *)(iVar5 + 0x149)) >> 0x1f & 2;
    local_168 = pfVar10[2];
    local_164 = pfVar10[3];
    local_160 = pfVar10[4];
    local_15c = pfVar10[5];
    local_158 = pfVar10[6];
    local_154 = pfVar10[7];
    local_150 = pfVar10[8];
    local_14c = pfVar10[9];
    local_148 = pfVar10[10];
    local_144 = pfVar10[0xb];
    if (FLOAT_80577cc8 != pfVar10[0x22]) {
      FUN_80254460(local_20c);
      iVar6 = (int)local_20c[0];
      local_38 = (longlong)iVar6;
      if (iVar6 == 1) {
        local_144 = local_144 + pfVar10[0x22];
      }
      else if ((iVar6 < 1) && (-1 < iVar6)) {
        FUN_8023411c(pfVar10,pfVar10 + 0x23,&local_290);
        iVar6 = FUN_80320984(&local_290,&local_290);
        if (iVar6 == 0) {
          local_144 = local_144 + pfVar10[0x22];
        }
        else if (local_288 < FLOAT_80577cc8) {
          fVar1 = pfVar10[0x22];
          local_164 = local_164 - local_290 * fVar1;
          local_154 = local_154 - local_28c * fVar1;
          local_144 = local_144 - local_288 * fVar1;
        }
        else {
          fVar1 = pfVar10[0x22];
          local_164 = local_164 + local_290 * fVar1;
          local_154 = local_154 + local_28c * fVar1;
          local_144 = local_144 + local_288 * fVar1;
        }
      }
    }
    FUN_802337a0(&local_170,afStack_d8,&local_170);
    if (uVar11 != 0) {
      iVar6 = FUN_8023386c(&local_170,afStack_1a0);
      if (iVar6 == 0) {
        local_23c = FLOAT_80577cc8;
        local_238 = FLOAT_80577cc8;
        local_234 = FLOAT_80577cb4;
        local_48 = FLOAT_80577cc8;
        local_44 = FLOAT_80577cc8;
        local_40 = FLOAT_80577cb4;
      }
      else {
        local_22c = local_188;
        local_230 = local_198;
        local_228 = local_178;
        local_48 = local_198;
        local_44 = local_188;
        local_40 = local_178;
      }
    }
    if ((((*(byte *)(iVar5 + 0x14e) & 7) == 1) && (uVar2 < 3)) ||
       (((*(byte *)(iVar5 + 0x14e) & 7) == 0 && (uVar2 < 2)))) {
      uVar2 = *puVar12;
      pcVar7 = (code *)(**(code **)(*piVar4 + 0x18))(piVar4,param_3);
      pcVar8 = (code *)(**(code **)(*piVar4 + 0x10))(piVar4,uVar2 & 0x800);
      pcVar9 = (code *)(**(code **)(*piVar4 + 0x14))(piVar4,uVar2 & 0x800);
      iVar5 = (*pcVar8)(param_3);
      if (iVar5 != 0) {
        dVar14 = (double)FLOAT_80577cc0;
        for (; iVar5 != 0; iVar5 = (*pcVar9)(param_3,iVar5)) {
          (*pcVar7)(&local_224,aiStack_110,iVar5);
          if (uVar11 == 0) {
            FUN_80234484(&local_224,(float *)(iVar5 + 0xcc),&local_2a8);
          }
          else {
            FUN_80234484(&local_224,&local_48,&local_2a8);
          }
          dVar13 = (double)local_2a8 * (double)local_2a8 + (double)local_2a4 * (double)local_2a4 +
                   (double)local_2a0 * (double)local_2a0;
          if (dVar14 <= dVar13) {
            dVar13 = FUN_802eff54(dVar13);
            local_2a8 = (float)((double)local_2a8 * dVar13);
            local_2a4 = (float)((double)local_2a4 * dVar13);
            local_2a0 = (float)((double)local_2a0 * dVar13);
          }
          else {
            local_2a8 = local_54;
            local_2a4 = local_50;
            local_2a0 = local_4c;
          }
          FUN_80234484(&local_2a8,&local_224,&local_29c);
          dVar13 = (double)local_29c * (double)local_29c + (double)local_298 * (double)local_298 +
                   (double)local_294 * (double)local_294;
          if (dVar14 <= dVar13) {
            dVar13 = FUN_802eff54(dVar13);
            local_29c = (float)((double)local_29c * dVar13);
            local_298 = (float)((double)local_298 * dVar13);
            local_294 = (float)((double)local_294 * dVar13);
          }
          *(float *)(iVar5 + 0xcc) = local_29c;
          *(float *)(iVar5 + 0xd0) = local_298;
          *(float *)(iVar5 + 0xd4) = local_294;
          local_1a4 = *(undefined4 *)(iVar5 + 0xb4);
          local_1b4 = *(undefined4 *)(iVar5 + 0xb0);
          local_1c4 = *(undefined4 *)(iVar5 + 0xac);
          local_1cc = local_224;
          local_1d0 = local_2a8;
          local_1c8 = local_29c;
          local_1c0 = local_2a4;
          local_1bc = local_220;
          local_1b8 = local_298;
          local_1b0 = local_2a0;
          local_1ac = local_21c;
          local_1a8 = local_294;
        }
      }
    }
    else {
      FUN_80325f9c((int)piVar4,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),(int)pfVar10);
      FUN_80250e00(0,1,1);
      FUN_8024f870();
      FUN_8024f27c(9,1);
      if (*(char *)(piVar4 + 0x30) != '\0') {
        FUN_8024f27c(0xd,1);
      }
      FUN_8024f8a4(0,9,1,4,0);
      FUN_8024f8a4(0,0xd,1,4,0);
      FUN_80254548(0);
      FUN_802544a0(&local_170,0);
      uVar11 = -(uVar3 >> 0xb & 1) & 4 | uVar11 | -(uint)*(byte *)(piVar4 + 0x30) >> 0x1f;
      pcVar7 = (code *)(**(code **)(*piVar4 + 0x10))(piVar4,*puVar12 & 0x800);
      iVar6 = (*pcVar7)(param_3);
      FUN_80326730(piVar4,iVar6,puVar12,(int)pfVar10,1);
      if (*(char *)(iVar5 + 0x149) == '\x03') {
        iVar5 = 0;
        if (((*puVar12 & 8) != 0) ||
           (*(char *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar6 + 200) + 0x20) + 0xbc) + 0x20) +
                     0xc064) == '\0')) {
          iVar5 = 1;
        }
        FUN_8032efcc(piVar4,aiStack_110,uVar11,iVar5);
      }
      else {
        local_254 = FLOAT_80577ce0;
        local_250 = FLOAT_80577cc8;
        local_24c = FLOAT_80577cc8;
        local_248 = FLOAT_80577cb4;
        local_244 = FLOAT_80577cc8;
        local_240 = FLOAT_80577cc8;
        FUN_8032d638(piVar4,aiStack_110,uVar11,&local_248,&local_254);
        if (*(char *)(iVar5 + 0x149) == '\x01') {
          local_26c = FLOAT_80577cc8;
          local_268 = FLOAT_80577cc8;
          local_264 = FLOAT_80577cb4;
          local_260 = FLOAT_80577cc8;
          local_25c = FLOAT_80577cc8;
          local_258 = FLOAT_80577ce0;
          FUN_8032d638(piVar4,aiStack_110,uVar11,&local_260,&local_26c);
        }
      }
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 80330010 FUN_80330010 =====

/* WARNING: Removing unreachable block (ram,0x80330274) */
/* WARNING: Removing unreachable block (ram,0x8033026c) */
/* WARNING: Removing unreachable block (ram,0x80330268) */
/* WARNING: Removing unreachable block (ram,0x8033025c) */
/* WARNING: Removing unreachable block (ram,0x80330234) */
/* WARNING: Removing unreachable block (ram,0x80330230) */
/* WARNING: Removing unreachable block (ram,0x8033015c) */
/* WARNING: Removing unreachable block (ram,0x80330150) */
/* WARNING: Removing unreachable block (ram,0x8033014c) */
/* WARNING: Removing unreachable block (ram,0x80330148) */
/* WARNING: Removing unreachable block (ram,0x8033013c) */
/* WARNING: Removing unreachable block (ram,0x80330134) */
/* WARNING: Removing unreachable block (ram,0x80330128) */
/* WARNING: Removing unreachable block (ram,0x80330124) */
/* WARNING: Removing unreachable block (ram,0x80330120) */
/* WARNING: Removing unreachable block (ram,0x80330110) */
/* WARNING: Removing unreachable block (ram,0x80330108) */

void FUN_80330010(float *param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float local_18;
  float local_14;
  float local_10;
  
  if (*(char *)(param_3 + 0xae) == '\a') {
    switch(*(byte *)(param_3 + 0xb2) & 0x38) {
    default:
      fVar1 = *(float *)(param_4 + 0x8c);
      fVar2 = *(float *)(param_4 + 0x7c);
      *param_1 = *(float *)(param_4 + 0x6c);
      param_1[1] = fVar2;
      param_1[2] = fVar1;
      break;
    case 8:
      fVar1 = *(float *)(param_4 + 0x88);
      fVar2 = *(float *)(param_4 + 0x78);
      *param_1 = *(float *)(param_4 + 0x68);
      param_1[1] = fVar2;
      param_1[2] = fVar1;
      break;
    case 0x10:
      fVar1 = *(float *)(param_4 + 0x90);
      fVar2 = *(float *)(param_4 + 0x80);
      *param_1 = *(float *)(param_4 + 0x70);
      param_1[1] = fVar2;
      param_1[2] = fVar1;
      break;
    case 0x18:
      fVar1 = *(float *)(param_4 + 0x7c);
      fVar2 = *(float *)(param_4 + 0x78);
      fVar3 = *(float *)(param_4 + 0x8c);
      fVar4 = *(float *)(param_4 + 0x88);
      fVar5 = *(float *)(param_4 + 0x80);
      fVar6 = *(float *)(param_4 + 0x90);
      *param_1 = *(float *)(param_4 + 0x68) + *(float *)(param_4 + 0x6c) +
                 *(float *)(param_4 + 0x70);
      param_1[1] = fVar2 + fVar1 + fVar5;
      param_1[2] = fVar4 + fVar3 + fVar6;
    }
  }
  else {
    switch(*(byte *)(param_3 + 0xb2) & 0x38) {
    default:
      fVar1 = *(float *)(param_4 + 0x9c);
      fVar2 = *(float *)(param_4 + 0xa0);
      *param_1 = *(float *)(param_4 + 0x98);
      param_1[1] = fVar1;
      param_1[2] = fVar2;
      return;
    case 8:
      FUN_802f031c(param_1,(float *)(param_4 + 8),(float *)&DAT_805705b0);
      FUN_802f031c(param_1,(float *)(param_4 + 0x68),param_1);
      break;
    case 0x10:
      FUN_802f031c(param_1,(float *)(param_4 + 8),(float *)&DAT_805705c8);
      FUN_802f031c(param_1,(float *)(param_4 + 0x68),param_1);
      break;
    case 0x18:
      local_18 = FLOAT_80577cb4;
      local_14 = FLOAT_80577cb4;
      local_10 = FLOAT_80577cb4;
      FUN_802f031c(param_1,(float *)(param_4 + 8),&local_18);
      FUN_802f031c(param_1,(float *)(param_4 + 0x68),param_1);
    }
  }
  dVar7 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if ((double)FLOAT_80577cc0 <= dVar7) {
    dVar7 = FUN_802eff54(dVar7);
    *param_1 = (float)((double)*param_1 * dVar7);
    param_1[1] = (float)((double)param_1[1] * dVar7);
    param_1[2] = (float)((double)param_1[2] * dVar7);
  }
  else {
    fVar1 = *(float *)(param_4 + 0x9c);
    fVar2 = *(float *)(param_4 + 0xa0);
    *param_1 = *(float *)(param_4 + 0x98);
    param_1[1] = fVar1;
    param_1[2] = fVar2;
  }
  return;
}



// ===== 80330364 FUN_80330364 =====

/* WARNING: Removing unreachable block (ram,0x80330440) */
/* WARNING: Removing unreachable block (ram,0x80330438) */
/* WARNING: Removing unreachable block (ram,0x80330434) */
/* WARNING: Removing unreachable block (ram,0x80330428) */
/* WARNING: Removing unreachable block (ram,0x80330400) */
/* WARNING: Removing unreachable block (ram,0x803303fc) */
/* WARNING: Removing unreachable block (ram,0x803303f8) */
/* WARNING: Removing unreachable block (ram,0x803303f0) */
/* WARNING: Removing unreachable block (ram,0x803303ec) */
/* WARNING: Removing unreachable block (ram,0x803303e8) */
/* WARNING: Removing unreachable block (ram,0x803303e0) */
/* WARNING: Removing unreachable block (ram,0x803303dc) */
/* WARNING: Removing unreachable block (ram,0x803303d4) */
/* WARNING: Removing unreachable block (ram,0x803303cc) */
/* WARNING: Removing unreachable block (ram,0x803303c8) */
/* WARNING: Removing unreachable block (ram,0x803303c4) */
/* WARNING: Removing unreachable block (ram,0x803303bc) */
/* WARNING: Removing unreachable block (ram,0x803303b8) */

void FUN_80330364(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  
  for (iVar3 = *(int *)(param_3 + (uint)*(ushort *)(*param_2 + 0x42) + 4);
      (iVar3 != 0 && (*(int *)(iVar3 + 0xc) != 1));
      iVar3 = *(int *)(iVar3 + (uint)*(ushort *)(*param_2 + 0x42) + 4)) {
  }
  if (iVar3 == 0) {
    fVar1 = *(float *)(param_3 + 0xb0);
    fVar2 = (float)param_2[0x2a];
    *param_1 = *(float *)(param_3 + 0xac) - (float)param_2[0x29];
    param_1[1] = fVar1 - fVar2;
    param_1[2] = *(float *)(param_3 + 0xb4) - (float)param_2[0x2b];
  }
  else {
    fVar1 = *(float *)(param_3 + 0xb0);
    fVar2 = *(float *)(iVar3 + 0xb0);
    *param_1 = *(float *)(param_3 + 0xac) - *(float *)(iVar3 + 0xac);
    param_1[1] = fVar1 - fVar2;
    param_1[2] = *(float *)(param_3 + 0xb4) - *(float *)(iVar3 + 0xb4);
  }
  dVar4 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if ((double)FLOAT_80577cc0 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    *param_1 = (float)((double)*param_1 * dVar4);
    param_1[1] = (float)((double)param_1[1] * dVar4);
    param_1[2] = (float)((double)param_1[2] * dVar4);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}



// ===== 8033047c FUN_8033047c =====

/* WARNING: Removing unreachable block (ram,0x803306a0) */
/* WARNING: Removing unreachable block (ram,0x80330698) */
/* WARNING: Removing unreachable block (ram,0x80330694) */
/* WARNING: Removing unreachable block (ram,0x80330688) */
/* WARNING: Removing unreachable block (ram,0x80330664) */
/* WARNING: Removing unreachable block (ram,0x80330660) */
/* WARNING: Removing unreachable block (ram,0x8033065c) */
/* WARNING: Removing unreachable block (ram,0x80330654) */
/* WARNING: Removing unreachable block (ram,0x80330650) */
/* WARNING: Removing unreachable block (ram,0x8033064c) */
/* WARNING: Removing unreachable block (ram,0x80330640) */
/* WARNING: Removing unreachable block (ram,0x8033063c) */
/* WARNING: Removing unreachable block (ram,0x80330614) */
/* WARNING: Removing unreachable block (ram,0x8033060c) */
/* WARNING: Removing unreachable block (ram,0x80330608) */
/* WARNING: Removing unreachable block (ram,0x803305fc) */
/* WARNING: Removing unreachable block (ram,0x803305d8) */
/* WARNING: Removing unreachable block (ram,0x803305d4) */
/* WARNING: Removing unreachable block (ram,0x803305d0) */
/* WARNING: Removing unreachable block (ram,0x803305c8) */
/* WARNING: Removing unreachable block (ram,0x803305c4) */
/* WARNING: Removing unreachable block (ram,0x803305c0) */
/* WARNING: Removing unreachable block (ram,0x803305b4) */
/* WARNING: Removing unreachable block (ram,0x803305b0) */
/* WARNING: Removing unreachable block (ram,0x80330570) */
/* WARNING: Removing unreachable block (ram,0x80330568) */
/* WARNING: Removing unreachable block (ram,0x80330564) */
/* WARNING: Removing unreachable block (ram,0x80330558) */
/* WARNING: Removing unreachable block (ram,0x80330534) */
/* WARNING: Removing unreachable block (ram,0x80330530) */
/* WARNING: Removing unreachable block (ram,0x8033052c) */
/* WARNING: Removing unreachable block (ram,0x80330524) */
/* WARNING: Removing unreachable block (ram,0x80330520) */
/* WARNING: Removing unreachable block (ram,0x8033051c) */
/* WARNING: Removing unreachable block (ram,0x80330510) */
/* WARNING: Removing unreachable block (ram,0x8033050c) */

void FUN_8033047c(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar5 = (uint)*(ushort *)(*param_2 + 0x42);
  for (iVar4 = *(int *)(param_3 + uVar5); (iVar4 != 0 && (*(int *)(iVar4 + 0xc) != 1));
      iVar4 = *(int *)(iVar4 + uVar5)) {
  }
  for (iVar6 = *(int *)(param_3 + uVar5 + 4); (iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1));
      iVar6 = *(int *)(iVar6 + uVar5 + 4)) {
  }
  local_24 = FLOAT_80577cc8;
  local_20 = FLOAT_80577cc8;
  local_1c = FLOAT_80577cc8;
  if (iVar4 != 0) {
    fVar1 = *(float *)(iVar4 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar4 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar4 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577cc0 <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_24 = (float)((double)fVar1 * dVar7);
      local_20 = (float)((double)fVar2 * dVar7);
      local_1c = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  local_30 = FLOAT_80577cc8;
  local_2c = FLOAT_80577cc8;
  local_28 = FLOAT_80577cc8;
  if (iVar6 != 0) {
    fVar1 = *(float *)(iVar6 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar6 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar6 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577cc0 <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_30 = (float)((double)fVar1 * dVar7);
      local_2c = (float)((double)fVar2 * dVar7);
      local_28 = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  dVar7 = (double)FLOAT_80577cc0;
  *param_1 = local_24 - local_30;
  param_1[1] = local_20 - local_2c;
  param_1[2] = local_1c - local_28;
  dVar8 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar7 <= dVar8) {
    dVar7 = FUN_802eff54(dVar8);
    *param_1 = (float)((double)*param_1 * dVar7);
    param_1[1] = (float)((double)param_1[1] * dVar7);
    param_1[2] = (float)((double)param_1[2] * dVar7);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}



// ===== 803306e4 FUN_803306e4 =====

/* WARNING: Removing unreachable block (ram,0x80330950) */
/* WARNING: Removing unreachable block (ram,0x80330948) */
/* WARNING: Removing unreachable block (ram,0x80330944) */
/* WARNING: Removing unreachable block (ram,0x80330938) */
/* WARNING: Removing unreachable block (ram,0x80330914) */
/* WARNING: Removing unreachable block (ram,0x80330910) */
/* WARNING: Removing unreachable block (ram,0x8033090c) */
/* WARNING: Removing unreachable block (ram,0x80330904) */
/* WARNING: Removing unreachable block (ram,0x80330900) */
/* WARNING: Removing unreachable block (ram,0x803308fc) */
/* WARNING: Removing unreachable block (ram,0x803308f0) */
/* WARNING: Removing unreachable block (ram,0x803308ec) */
/* WARNING: Removing unreachable block (ram,0x803308c4) */
/* WARNING: Removing unreachable block (ram,0x803308bc) */
/* WARNING: Removing unreachable block (ram,0x803308b8) */
/* WARNING: Removing unreachable block (ram,0x803308ac) */
/* WARNING: Removing unreachable block (ram,0x80330888) */
/* WARNING: Removing unreachable block (ram,0x80330884) */
/* WARNING: Removing unreachable block (ram,0x80330880) */
/* WARNING: Removing unreachable block (ram,0x80330878) */
/* WARNING: Removing unreachable block (ram,0x80330874) */
/* WARNING: Removing unreachable block (ram,0x80330870) */
/* WARNING: Removing unreachable block (ram,0x80330864) */
/* WARNING: Removing unreachable block (ram,0x80330860) */
/* WARNING: Removing unreachable block (ram,0x80330838) */
/* WARNING: Removing unreachable block (ram,0x80330830) */
/* WARNING: Removing unreachable block (ram,0x8033082c) */
/* WARNING: Removing unreachable block (ram,0x80330820) */
/* WARNING: Removing unreachable block (ram,0x803307fc) */
/* WARNING: Removing unreachable block (ram,0x803307f8) */
/* WARNING: Removing unreachable block (ram,0x803307f4) */
/* WARNING: Removing unreachable block (ram,0x803307ec) */
/* WARNING: Removing unreachable block (ram,0x803307e8) */
/* WARNING: Removing unreachable block (ram,0x803307e4) */
/* WARNING: Removing unreachable block (ram,0x803307d8) */
/* WARNING: Removing unreachable block (ram,0x803307d4) */

void FUN_803306e4(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  iVar5 = *param_2;
  uVar4 = (uint)*(ushort *)(iVar5 + 0x42);
  for (iVar6 = *(int *)(param_3 + uVar4); (iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1));
      iVar6 = *(int *)(iVar6 + uVar4)) {
  }
  if (iVar6 == 0) {
    iVar6 = *(int *)(iVar5 + 0x3c);
    while ((iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1))) {
      for (iVar6 = *(int *)(iVar6 + (uint)*(ushort *)(iVar5 + 0x42));
          (iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1));
          iVar6 = *(int *)(iVar6 + (uint)*(ushort *)(iVar5 + 0x42))) {
      }
    }
  }
  for (iVar7 = *(int *)(param_3 + uVar4 + 4); (iVar7 != 0 && (*(int *)(iVar7 + 0xc) != 1));
      iVar7 = *(int *)(iVar7 + uVar4 + 4)) {
  }
  if (iVar7 == 0) {
    for (iVar7 = *(int *)(iVar5 + 0x38); (iVar7 != 0 && (*(int *)(iVar7 + 0xc) != 1));
        iVar7 = *(int *)(iVar7 + (uint)*(ushort *)(iVar5 + 0x42) + 4)) {
    }
  }
  fVar1 = *(float *)(iVar6 + 0xac) - *(float *)(param_3 + 0xac);
  fVar2 = *(float *)(iVar6 + 0xb0) - *(float *)(param_3 + 0xb0);
  fVar3 = *(float *)(iVar6 + 0xb4) - *(float *)(param_3 + 0xb4);
  dVar9 = (double)fVar1;
  dVar8 = (double)fVar2;
  dVar10 = (double)fVar3;
  dVar8 = dVar9 * dVar9 + dVar8 * dVar8 + dVar10 * dVar10;
  if ((double)FLOAT_80577cc0 <= dVar8) {
    dVar8 = FUN_802eff54(dVar8);
    local_24 = (float)((double)fVar1 * dVar8);
    local_20 = (float)((double)fVar2 * dVar8);
    local_1c = (float)((double)fVar3 * dVar8);
  }
  else {
    local_24 = FLOAT_80577cc8;
    local_20 = FLOAT_80577cc8;
    local_1c = FLOAT_80577cc8;
  }
  fVar1 = *(float *)(iVar7 + 0xac) - *(float *)(param_3 + 0xac);
  fVar2 = *(float *)(iVar7 + 0xb0) - *(float *)(param_3 + 0xb0);
  fVar3 = *(float *)(iVar7 + 0xb4) - *(float *)(param_3 + 0xb4);
  dVar9 = (double)fVar1;
  dVar8 = (double)fVar2;
  dVar10 = (double)fVar3;
  dVar8 = dVar9 * dVar9 + dVar8 * dVar8 + dVar10 * dVar10;
  if ((double)FLOAT_80577cc0 <= dVar8) {
    dVar8 = FUN_802eff54(dVar8);
    local_30 = (float)((double)fVar1 * dVar8);
    local_2c = (float)((double)fVar2 * dVar8);
    local_28 = (float)((double)fVar3 * dVar8);
  }
  else {
    local_30 = FLOAT_80577cc8;
    local_2c = FLOAT_80577cc8;
    local_28 = FLOAT_80577cc8;
  }
  dVar8 = (double)FLOAT_80577cc0;
  *param_1 = local_24 - local_30;
  param_1[1] = local_20 - local_2c;
  param_1[2] = local_1c - local_28;
  dVar9 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar8 <= dVar9) {
    dVar8 = FUN_802eff54(dVar9);
    *param_1 = (float)((double)*param_1 * dVar8);
    param_1[1] = (float)((double)param_1[1] * dVar8);
    param_1[2] = (float)((double)param_1[2] * dVar8);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}



// ===== 80330994 FUN_80330994 =====

/* WARNING: Removing unreachable block (ram,0x80330b6c) */
/* WARNING: Removing unreachable block (ram,0x80330b64) */
/* WARNING: Removing unreachable block (ram,0x80330b60) */
/* WARNING: Removing unreachable block (ram,0x80330b54) */
/* WARNING: Removing unreachable block (ram,0x80330b30) */
/* WARNING: Removing unreachable block (ram,0x80330b2c) */
/* WARNING: Removing unreachable block (ram,0x80330b28) */
/* WARNING: Removing unreachable block (ram,0x80330b20) */
/* WARNING: Removing unreachable block (ram,0x80330b1c) */
/* WARNING: Removing unreachable block (ram,0x80330b18) */
/* WARNING: Removing unreachable block (ram,0x80330b0c) */
/* WARNING: Removing unreachable block (ram,0x80330b08) */
/* WARNING: Removing unreachable block (ram,0x80330b04) */
/* WARNING: Removing unreachable block (ram,0x80330afc) */
/* WARNING: Removing unreachable block (ram,0x80330af8) */
/* WARNING: Removing unreachable block (ram,0x80330af0) */
/* WARNING: Removing unreachable block (ram,0x80330ad0) */
/* WARNING: Removing unreachable block (ram,0x80330acc) */
/* WARNING: Removing unreachable block (ram,0x80330ac8) */
/* WARNING: Removing unreachable block (ram,0x80330ac0) */
/* WARNING: Removing unreachable block (ram,0x80330abc) */
/* WARNING: Removing unreachable block (ram,0x80330ab8) */
/* WARNING: Removing unreachable block (ram,0x80330ab0) */
/* WARNING: Removing unreachable block (ram,0x80330aac) */
/* WARNING: Removing unreachable block (ram,0x80330aa4) */
/* WARNING: Removing unreachable block (ram,0x80330a9c) */
/* WARNING: Removing unreachable block (ram,0x80330a98) */
/* WARNING: Removing unreachable block (ram,0x80330a94) */
/* WARNING: Removing unreachable block (ram,0x80330a8c) */
/* WARNING: Removing unreachable block (ram,0x80330a88) */
/* WARNING: Removing unreachable block (ram,0x80330a7c) */
/* WARNING: Removing unreachable block (ram,0x80330a74) */
/* WARNING: Removing unreachable block (ram,0x80330a70) */
/* WARNING: Removing unreachable block (ram,0x80330a68) */
/* WARNING: Removing unreachable block (ram,0x80330a4c) */
/* WARNING: Removing unreachable block (ram,0x80330a48) */
/* WARNING: Removing unreachable block (ram,0x80330a44) */
/* WARNING: Removing unreachable block (ram,0x80330a3c) */
/* WARNING: Removing unreachable block (ram,0x80330a38) */
/* WARNING: Removing unreachable block (ram,0x80330a34) */
/* WARNING: Removing unreachable block (ram,0x80330a28) */
/* WARNING: Removing unreachable block (ram,0x80330a24) */

void FUN_80330994(float *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar2 = (uint)*(ushort *)(*param_2 + 0x42);
  for (iVar1 = *(int *)(param_3 + uVar2); (iVar1 != 0 && (*(int *)(iVar1 + 0xc) != 1));
      iVar1 = *(int *)(iVar1 + uVar2)) {
  }
  for (iVar3 = *(int *)(param_3 + uVar2 + 4); (iVar3 != 0 && (*(int *)(iVar3 + 0xc) != 1));
      iVar3 = *(int *)(iVar3 + uVar2 + 4)) {
  }
  local_1c = FLOAT_80577cc8;
  local_18 = FLOAT_80577cc8;
  local_14 = FLOAT_80577cc8;
  if (iVar1 != 0) {
    local_1c = *(float *)(iVar1 + 0xac) - *(float *)(param_3 + 0xac);
    local_18 = *(float *)(iVar1 + 0xb0) - *(float *)(param_3 + 0xb0);
    local_14 = *(float *)(iVar1 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar4 = (double)local_1c * (double)local_1c + (double)local_18 * (double)local_18 +
            (double)local_14 * (double)local_14;
    if ((double)FLOAT_80577cc0 <= dVar4) {
      dVar4 = FUN_802eff54(dVar4);
      local_1c = (float)((double)local_1c * dVar4);
      local_18 = (float)((double)local_18 * dVar4);
      local_14 = (float)((double)local_14 * dVar4);
    }
  }
  if (iVar3 == 0) {
    local_28 = (float)param_2[0x29] - *(float *)(param_3 + 0xac);
    local_24 = (float)param_2[0x2a] - *(float *)(param_3 + 0xb0);
    local_20 = (float)param_2[0x2b] - *(float *)(param_3 + 0xb4);
  }
  else {
    local_28 = *(float *)(iVar3 + 0xac) - *(float *)(param_3 + 0xac);
    local_24 = *(float *)(iVar3 + 0xb0) - *(float *)(param_3 + 0xb0);
    local_20 = *(float *)(iVar3 + 0xb4) - *(float *)(param_3 + 0xb4);
  }
  dVar4 = (double)local_28 * (double)local_28 + (double)local_24 * (double)local_24 +
          (double)local_20 * (double)local_20;
  if ((double)FLOAT_80577cc0 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_28 = (float)((double)local_28 * dVar4);
    local_24 = (float)((double)local_24 * dVar4);
    local_20 = (float)((double)local_20 * dVar4);
  }
  dVar4 = (double)FLOAT_80577cc0;
  *param_1 = local_1c - local_28;
  param_1[1] = local_18 - local_24;
  param_1[2] = local_14 - local_20;
  dVar5 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar4 <= dVar5) {
    dVar4 = FUN_802eff54(dVar5);
    *param_1 = (float)((double)*param_1 * dVar4);
    param_1[1] = (float)((double)param_1[1] * dVar4);
    param_1[2] = (float)((double)param_1[2] * dVar4);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}



// ===== 80330bb0 FUN_80330bb0 =====

undefined4 * FUN_80330bb0(undefined4 *param_1)

{
  FUN_80325c8c(param_1);
  *param_1 = &DAT_8039de48;
  return param_1;
}



// ===== 80330bec FUN_80330bec =====

/* WARNING: Removing unreachable block (ram,0x80330f64) */
/* WARNING: Removing unreachable block (ram,0x80330f5c) */
/* WARNING: Removing unreachable block (ram,0x80330f54) */
/* WARNING: Removing unreachable block (ram,0x80330d34) */
/* WARNING: Removing unreachable block (ram,0x80330d2c) */
/* WARNING: Removing unreachable block (ram,0x80330d28) */
/* WARNING: Removing unreachable block (ram,0x80330d20) */
/* WARNING: Removing unreachable block (ram,0x80330d00) */
/* WARNING: Removing unreachable block (ram,0x80330cfc) */
/* WARNING: Removing unreachable block (ram,0x80330cc8) */
/* WARNING: Removing unreachable block (ram,0x80330cc0) */
/* WARNING: Removing unreachable block (ram,0x80330cbc) */
/* WARNING: Removing unreachable block (ram,0x80330cb0) */
/* WARNING: Removing unreachable block (ram,0x80330c88) */
/* WARNING: Removing unreachable block (ram,0x80330c84) */
/* WARNING: Removing unreachable block (ram,0x80330c0c) */
/* WARNING: Removing unreachable block (ram,0x80330c04) */
/* WARNING: Removing unreachable block (ram,0x80330bfc) */

void FUN_80330bec(undefined8 param_1,double param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,uint param_6,int param_7,undefined *param_8,undefined4 *param_9,
                 float *param_10,float *param_11)

{
  uint uVar1;
  float *extraout_r4;
  int iVar2;
  double dVar3;
  double dVar4;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  undefined4 local_94;
  float afStack_90 [12];
  undefined4 local_60;
  uint uStack_5c;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  dVar3 = (double)FUN_80255a04();
  (*(code *)param_8)(&local_fc,param_5,param_7);
  if ((param_6 & 2) == 0) {
    FUN_80234484(&local_fc,(float *)(param_7 + 0xcc),&local_114);
  }
  else {
    FUN_80234484(&local_fc,(float *)(param_5 + 200),&local_114);
  }
  dVar4 = (double)local_114 * (double)local_114 + (double)local_110 * (double)local_110 +
          (double)local_10c * (double)local_10c;
  if ((double)FLOAT_80577ce8 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_114 = (float)((double)local_114 * dVar4);
    local_110 = (float)((double)local_110 * dVar4);
    local_10c = (float)((double)local_10c * dVar4);
  }
  else {
    local_114 = *(float *)(param_5 + 0xbc);
    local_110 = *(float *)(param_5 + 0xc0);
    local_10c = *(float *)(param_5 + 0xc4);
  }
  FUN_80234484(&local_114,&local_fc,&local_108);
  dVar4 = (double)local_108 * (double)local_108 + (double)local_104 * (double)local_104 +
          (double)local_100 * (double)local_100;
  if ((double)FLOAT_80577ce8 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_108 = (float)((double)local_108 * dVar4);
    local_104 = (float)((double)local_104 * dVar4);
    local_100 = (float)((double)local_100 * dVar4);
  }
  local_94 = param_9[2];
  *(float *)(param_7 + 0xcc) = local_108;
  local_a4 = param_9[1];
  local_b4 = *param_9;
  *(float *)(param_7 + 0xd0) = local_104;
  *(float *)(param_7 + 0xd4) = local_100;
  local_bc = local_fc;
  local_c0 = local_114;
  local_b8 = local_108;
  local_b0 = local_110;
  local_ac = local_f8;
  local_a8 = local_104;
  local_a0 = local_10c;
  local_9c = local_f4;
  local_98 = local_100;
  uVar1 = (uint)*(byte *)(param_7 + 0x9a);
  local_120 = *(float *)(param_7 + 0x40);
  local_11c = *(float *)(param_7 + 0x44);
  local_118 = *(float *)(param_7 + 0x48);
  if (uVar1 != 0) {
    local_60 = 0x43300000;
    local_120 = local_120 +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cf8);
    uStack_5c = uVar1;
  }
  uVar1 = (uint)*(byte *)(param_7 + 0x9b);
  if (uVar1 != 0) {
    local_60 = 0x43300000;
    local_11c = local_11c +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cf8);
    uStack_5c = uVar1;
  }
  uVar1 = (uint)*(byte *)(param_7 + 0x9c);
  if (uVar1 != 0) {
    local_60 = 0x43300000;
    local_118 = local_118 +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80577cf8);
    uStack_5c = uVar1;
  }
  iVar2 = *(int *)(param_7 + 200);
  local_11c = local_11c + *(float *)(iVar2 + 100);
  local_120 = local_120 + *(float *)(iVar2 + 0x60);
  dVar4 = (double)(*(float *)(param_7 + 0x30) * *(float *)(param_7 + 0x38) *
                  *(float *)(iVar2 + 0x58));
  local_118 = local_118 + *(float *)(iVar2 + 0x68);
  FUN_80320a58((double)local_11c,&local_124,&local_128);
  local_128 = (float)((double)local_128 * dVar4);
  local_124 = (float)((double)local_124 * dVar4);
  local_ec = FLOAT_80577cf0;
  local_c4 = (float)(-(double)local_124 * dVar3);
  local_e4 = (float)(dVar3 - (double)(float)((double)local_128 * dVar3));
  local_e8 = (float)-(double)local_124;
  local_e0 = FLOAT_80577cf0;
  local_dc = FLOAT_80577cf4;
  local_d8 = FLOAT_80577cf0;
  local_d4 = FLOAT_80577cf0;
  local_cc = FLOAT_80577cf0;
  local_f0 = local_128;
  local_d0 = local_124;
  local_c8 = local_128;
  FUN_802337a0(&local_c0,&local_f0,afStack_90);
  FUN_8023411c(afStack_90,param_10,extraout_r4);
  FUN_8023411c(afStack_90,param_11,extraout_r4 + 3);
  extraout_r4[6] = (float)param_2;
  FUN_80255a50();
  return;
}



// ===== 80330f84 FUN_80330f84 =====

/* WARNING: Removing unreachable block (ram,0x803313c4) */
/* WARNING: Removing unreachable block (ram,0x803313bc) */
/* WARNING: Removing unreachable block (ram,0x803313b4) */
/* WARNING: Removing unreachable block (ram,0x803313ac) */
/* WARNING: Removing unreachable block (ram,0x803313a4) */
/* WARNING: Removing unreachable block (ram,0x803310dc) */
/* WARNING: Removing unreachable block (ram,0x803310d4) */
/* WARNING: Removing unreachable block (ram,0x803310d0) */
/* WARNING: Removing unreachable block (ram,0x803310c8) */
/* WARNING: Removing unreachable block (ram,0x803310a8) */
/* WARNING: Removing unreachable block (ram,0x803310a4) */
/* WARNING: Removing unreachable block (ram,0x80331070) */
/* WARNING: Removing unreachable block (ram,0x80331068) */
/* WARNING: Removing unreachable block (ram,0x80331064) */
/* WARNING: Removing unreachable block (ram,0x80331058) */
/* WARNING: Removing unreachable block (ram,0x80331030) */
/* WARNING: Removing unreachable block (ram,0x8033102c) */
/* WARNING: Removing unreachable block (ram,0x80330fb4) */
/* WARNING: Removing unreachable block (ram,0x80330fac) */
/* WARNING: Removing unreachable block (ram,0x80330fa4) */
/* WARNING: Removing unreachable block (ram,0x80330f9c) */
/* WARNING: Removing unreachable block (ram,0x80330f94) */

void FUN_80330f84(double param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 *param_5,int param_6,uint param_7,int param_8,undefined *param_9)

{
  float fVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  undefined4 local_108;
  float afStack_100 [3];
  undefined4 local_f4;
  undefined4 local_e4;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint uStack_6c;
  
  (*(code *)param_9)(&local_110,param_6,param_8);
  if ((param_7 & 2) == 0) {
    FUN_80234484(&local_110,(float *)(param_8 + 0xcc),&local_140);
  }
  else {
    FUN_80234484(&local_110,(float *)(param_6 + 200),&local_140);
  }
  dVar5 = (double)local_140 * (double)local_140 + (double)local_13c * (double)local_13c +
          (double)local_138 * (double)local_138;
  if ((double)FLOAT_80577ce8 <= dVar5) {
    dVar5 = FUN_802eff54(dVar5);
    local_140 = (float)((double)local_140 * dVar5);
    local_13c = (float)((double)local_13c * dVar5);
    local_138 = (float)((double)local_138 * dVar5);
  }
  else {
    local_140 = *(float *)(param_6 + 0xbc);
    local_13c = *(float *)(param_6 + 0xc0);
    local_138 = *(float *)(param_6 + 0xc4);
  }
  FUN_80234484(&local_140,&local_110,&local_134);
  dVar5 = (double)local_134 * (double)local_134 + (double)local_130 * (double)local_130 +
          (double)local_12c * (double)local_12c;
  if ((double)FLOAT_80577ce8 <= dVar5) {
    dVar5 = FUN_802eff54(dVar5);
    local_134 = (float)((double)local_134 * dVar5);
    local_130 = (float)((double)local_130 * dVar5);
    local_12c = (float)((double)local_12c * dVar5);
  }
  local_74 = *(undefined4 *)(param_8 + 0xb4);
  *(float *)(param_8 + 0xcc) = local_134;
  local_84 = *(undefined4 *)(param_8 + 0xb0);
  local_94 = *(undefined4 *)(param_8 + 0xac);
  *(float *)(param_8 + 0xd0) = local_130;
  *(float *)(param_8 + 0xd4) = local_12c;
  local_9c = local_110;
  local_a0 = local_140;
  local_98 = local_134;
  local_90 = local_13c;
  local_8c = local_10c;
  local_88 = local_130;
  local_80 = local_138;
  local_7c = local_108;
  local_78 = local_12c;
  uVar3 = (uint)*(byte *)(param_8 + 0x9a);
  local_11c = *(float *)(param_8 + 0x40);
  local_118 = *(float *)(param_8 + 0x44);
  local_114 = *(float *)(param_8 + 0x48);
  if (uVar3 != 0) {
    local_70 = 0x43300000;
    local_11c = local_11c +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80577cf8);
    uStack_6c = uVar3;
  }
  uVar3 = (uint)*(byte *)(param_8 + 0x9b);
  if (uVar3 != 0) {
    local_70 = 0x43300000;
    local_118 = local_118 +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80577cf8);
    uStack_6c = uVar3;
  }
  uVar3 = (uint)*(byte *)(param_8 + 0x9c);
  if (uVar3 != 0) {
    local_70 = 0x43300000;
    local_114 = local_114 +
                FLOAT_80577cec * (float)((double)CONCAT44(0x43300000,uVar3) - DOUBLE_80577cf8);
    uStack_6c = uVar3;
  }
  iVar4 = *(int *)(param_8 + 200);
  local_11c = local_11c + *(float *)(iVar4 + 0x60);
  fVar1 = *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x38);
  local_118 = local_118 + *(float *)(iVar4 + 100);
  dVar5 = (double)(fVar1 * *(float *)(iVar4 + 0x58));
  uVar2 = *(ushort *)(*(int *)(iVar4 + 0x24) + 0x9c) & 0x6000;
  local_114 = local_114 + *(float *)(iVar4 + 0x68);
  if (uVar2 == 0x4000) {
    fVar1 = *(float *)(param_8 + 0x34) * *(float *)(param_8 + 0x38);
  }
  else {
    if (uVar2 < 0x4000) {
      if (uVar2 == 0x2000) {
        fVar1 = *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x3c);
        goto LAB_803312b4;
      }
    }
    else if (uVar2 == 0x6000) goto LAB_803312b4;
    fVar1 = *(float *)(param_8 + 0x34) * *(float *)(param_8 + 0x3c);
  }
LAB_803312b4:
  dVar7 = (double)(fVar1 * *(float *)(iVar4 + 0x5c));
  FUN_80320a58((double)local_118,&local_144,&local_148);
  dVar6 = (double)local_144;
  local_d0 = (float)((double)local_148 * dVar5);
  local_b0 = (float)(dVar6 * dVar5);
  local_a8 = (float)((double)local_148 * dVar7);
  local_cc = FLOAT_80577cf0;
  local_bc = FLOAT_80577cf4;
  local_c0 = FLOAT_80577cf0;
  local_c8 = (float)(-dVar6 * dVar7);
  local_b8 = FLOAT_80577cf0;
  local_b4 = FLOAT_80577cf0;
  local_a4 = (float)(param_2 - (double)(float)(param_1 * (double)local_b0)) -
             (float)(param_2 * (double)local_a8);
  local_c4 = (float)(param_1 - (double)(float)(param_1 * (double)local_d0)) +
             (float)(param_2 * (double)(float)(dVar6 * dVar7));
  local_ac = FLOAT_80577cf0;
  FUN_802337a0(&local_a0,&local_d0,afStack_100);
  local_124 = local_e4;
  local_128 = local_f4;
  local_120 = local_d4;
  *param_5 = local_f4;
  param_5[1] = local_e4;
  param_5[2] = local_d4;
  FUN_802f031c((float *)(param_5 + 3),afStack_100,(float *)&DAT_805705b0);
  FUN_802f031c((float *)(param_5 + 6),afStack_100,(float *)&DAT_805705c8);
  param_5[9] = (float)param_3;
  return;
}



// ===== 803313ec FUN_803313ec =====

/* WARNING: Removing unreachable block (ram,0x8033166c) */
/* WARNING: Removing unreachable block (ram,0x80331664) */
/* WARNING: Removing unreachable block (ram,0x8033165c) */
/* WARNING: Removing unreachable block (ram,0x80331654) */
/* WARNING: Removing unreachable block (ram,0x8033164c) */
/* WARNING: Removing unreachable block (ram,0x80331644) */
/* WARNING: Removing unreachable block (ram,0x80331520) */
/* WARNING: Removing unreachable block (ram,0x80331584) */
/* WARNING: Removing unreachable block (ram,0x80331490) */
/* WARNING: Removing unreachable block (ram,0x80331510) */
/* WARNING: Removing unreachable block (ram,0x803314e0) */
/* WARNING: Removing unreachable block (ram,0x803314cc) */
/* WARNING: Removing unreachable block (ram,0x80331588) */
/* WARNING: Removing unreachable block (ram,0x80331488) */
/* WARNING: Removing unreachable block (ram,0x803315a0) */
/* WARNING: Removing unreachable block (ram,0x80331500) */
/* WARNING: Removing unreachable block (ram,0x80331570) */
/* WARNING: Removing unreachable block (ram,0x8033150c) */
/* WARNING: Removing unreachable block (ram,0x80331478) */
/* WARNING: Removing unreachable block (ram,0x8033153c) */
/* WARNING: Removing unreachable block (ram,0x80331508) */
/* WARNING: Removing unreachable block (ram,0x803314d4) */
/* WARNING: Removing unreachable block (ram,0x803315b0) */
/* WARNING: Removing unreachable block (ram,0x80331554) */
/* WARNING: Removing unreachable block (ram,0x80331538) */
/* WARNING: Removing unreachable block (ram,0x80331518) */
/* WARNING: Removing unreachable block (ram,0x80331504) */
/* WARNING: Removing unreachable block (ram,0x803314ec) */
/* WARNING: Removing unreachable block (ram,0x803314bc) */
/* WARNING: Removing unreachable block (ram,0x80331494) */
/* WARNING: Removing unreachable block (ram,0x803315ac) */
/* WARNING: Removing unreachable block (ram,0x803315a8) */
/* WARNING: Removing unreachable block (ram,0x803315a4) */
/* WARNING: Removing unreachable block (ram,0x80331590) */
/* WARNING: Removing unreachable block (ram,0x8033158c) */
/* WARNING: Removing unreachable block (ram,0x80331568) */
/* WARNING: Removing unreachable block (ram,0x80331558) */
/* WARNING: Removing unreachable block (ram,0x80331550) */
/* WARNING: Removing unreachable block (ram,0x80331544) */
/* WARNING: Removing unreachable block (ram,0x8033152c) */
/* WARNING: Removing unreachable block (ram,0x80331524) */
/* WARNING: Removing unreachable block (ram,0x803314f4) */
/* WARNING: Removing unreachable block (ram,0x803314f0) */
/* WARNING: Removing unreachable block (ram,0x80331498) */
/* WARNING: Removing unreachable block (ram,0x80331480) */
/* WARNING: Removing unreachable block (ram,0x8033141c) */
/* WARNING: Removing unreachable block (ram,0x80331414) */
/* WARNING: Removing unreachable block (ram,0x8033140c) */
/* WARNING: Removing unreachable block (ram,0x80331404) */
/* WARNING: Removing unreachable block (ram,0x803313fc) */
/* WARNING: Removing unreachable block (ram,0x803313f4) */

void FUN_803313ec(undefined4 param_1,uint param_2,float *param_3,float *param_4,float *param_5,
                 uint param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  
  uVar7 = 0;
  fVar1 = (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80577d08);
  fVar2 = 1.0 / fVar1;
  if (0 < (int)param_2) {
    do {
      fVar3 = (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - DOUBLE_80577d08) *
              -(fVar1 * fVar2 * fVar2 - (fVar2 + fVar2));
      fVar4 = FLOAT_80577d00 * fVar3 * fVar3;
      fVar5 = FLOAT_80577d00 + (fVar4 - fVar3);
      fVar3 = FLOAT_80577d00 + FLOAT_80577d04 * fVar3 * fVar3 + fVar3;
      DAT_cc008000 = *param_3 * fVar5 + *param_4 * fVar3 + *param_5 * fVar4;
      DAT_cc008000 = param_3[1] * fVar5 + param_4[1] * fVar3 + param_5[1] * fVar4;
      fVar6 = param_5[6] * fVar4 + param_3[6] * fVar5 + param_4[6] * fVar3;
      DAT_cc008000 = param_3[2] * fVar5 + param_4[2] * fVar3 + param_5[2] * fVar4;
      if ((param_6 & 1) != 0) {
        DAT_cc008000 = FLOAT_80577cf4;
        DAT_cc008000 = fVar6;
      }
      DAT_cc008000 = param_3[3] * fVar5 + param_4[3] * fVar3 + param_5[3] * fVar4;
      DAT_cc008000 = param_3[4] * fVar5 + param_4[4] * fVar3 + param_5[4] * fVar4;
      DAT_cc008000 = param_3[5] * fVar5 + param_4[5] * fVar3 + param_5[5] * fVar4;
      if ((param_6 & 1) != 0) {
        DAT_cc008000 = FLOAT_80577cf0;
        DAT_cc008000 = fVar6;
      }
      uVar7 = uVar7 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}



// ===== 8033167c FUN_8033167c =====

/* WARNING: Removing unreachable block (ram,0x80331698) */
/* WARNING: Removing unreachable block (ram,0x80331690) */
/* WARNING: Removing unreachable block (ram,0x8033168c) */
/* WARNING: Removing unreachable block (ram,0x80331688) */
/* WARNING: Removing unreachable block (ram,0x80331680) */
/* WARNING: Removing unreachable block (ram,0x8033167c) */

void FUN_8033167c(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  fVar1 = param_2[2];
  fVar2 = param_3[2];
  *param_1 = *param_2 + *param_3;
  param_1[1] = fVar3 + fVar4;
  param_1[2] = fVar1 + fVar2;
  return;
}



// ===== 803316a0 FUN_803316a0 =====

/* WARNING: Removing unreachable block (ram,0x80331874) */
/* WARNING: Removing unreachable block (ram,0x80331820) */
/* WARNING: Removing unreachable block (ram,0x8033181c) */
/* WARNING: Removing unreachable block (ram,0x80331818) */
/* WARNING: Removing unreachable block (ram,0x80331814) */
/* WARNING: Removing unreachable block (ram,0x80331810) */
/* WARNING: Removing unreachable block (ram,0x803317f8) */
/* WARNING: Removing unreachable block (ram,0x803317e8) */
/* WARNING: Removing unreachable block (ram,0x803317cc) */
/* WARNING: Removing unreachable block (ram,0x803317c0) */
/* WARNING: Removing unreachable block (ram,0x803317b4) */
/* WARNING: Removing unreachable block (ram,0x803317b0) */
/* WARNING: Removing unreachable block (ram,0x803317a8) */
/* WARNING: Removing unreachable block (ram,0x803317a0) */
/* WARNING: Removing unreachable block (ram,0x8033179c) */
/* WARNING: Removing unreachable block (ram,0x8033178c) */
/* WARNING: Removing unreachable block (ram,0x8033177c) */
/* WARNING: Removing unreachable block (ram,0x80331770) */
/* WARNING: Removing unreachable block (ram,0x80331758) */
/* WARNING: Removing unreachable block (ram,0x80331754) */
/* WARNING: Removing unreachable block (ram,0x80331750) */
/* WARNING: Removing unreachable block (ram,0x80331748) */
/* WARNING: Removing unreachable block (ram,0x80331744) */
/* WARNING: Removing unreachable block (ram,0x80331738) */
/* WARNING: Removing unreachable block (ram,0x8033172c) */
/* WARNING: Removing unreachable block (ram,0x80331728) */
/* WARNING: Removing unreachable block (ram,0x80331724) */
/* WARNING: Removing unreachable block (ram,0x8033171c) */
/* WARNING: Removing unreachable block (ram,0x80331718) */
/* WARNING: Removing unreachable block (ram,0x8033170c) */
/* WARNING: Removing unreachable block (ram,0x80331708) */
/* WARNING: Removing unreachable block (ram,0x80331700) */
/* WARNING: Removing unreachable block (ram,0x803316f8) */
/* WARNING: Removing unreachable block (ram,0x803316f0) */
/* WARNING: Removing unreachable block (ram,0x803316e4) */
/* WARNING: Removing unreachable block (ram,0x803316dc) */
/* WARNING: Removing unreachable block (ram,0x803316d0) */
/* WARNING: Removing unreachable block (ram,0x803316cc) */
/* WARNING: Removing unreachable block (ram,0x803316c4) */
/* WARNING: Removing unreachable block (ram,0x803316a8) */

void FUN_803316a0(undefined4 param_1,float *param_2,float *param_3,float *param_4,uint param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = FLOAT_80577d00 * FLOAT_80577cf4;
  fVar3 = FLOAT_80577d00 + (fVar2 - FLOAT_80577cf4);
  fVar4 = FLOAT_80577d00 + FLOAT_80577d04 * FLOAT_80577cf4 + FLOAT_80577cf4;
  DAT_cc008000 = *param_2 * fVar3 + *param_3 * fVar4 + *param_4 * fVar2;
  DAT_cc008000 = param_2[1] * fVar3 + param_3[1] * fVar4 + param_4[1] * fVar2;
  fVar1 = param_4[6] * fVar2 + param_2[6] * fVar3 + param_3[6] * fVar4;
  DAT_cc008000 = param_2[2] * fVar3 + param_3[2] * fVar4 + param_4[2] * fVar2;
  if ((param_5 & 1) != 0) {
    DAT_cc008000 = FLOAT_80577cf4;
    DAT_cc008000 = fVar1;
  }
  DAT_cc008000 = param_2[3] * fVar3 + param_3[3] * fVar4 + param_4[3] * fVar2;
  DAT_cc008000 = param_2[4] * fVar3 + param_3[4] * fVar4 + param_4[4] * fVar2;
  DAT_cc008000 = param_2[5] * fVar3 + param_3[5] * fVar4 + param_4[5] * fVar2;
  if ((param_5 & 1) != 0) {
    DAT_cc008000 = FLOAT_80577cf0;
    DAT_cc008000 = fVar1;
  }
  return;
}



// ===== 80331884 FUN_80331884 =====

/* WARNING: Removing unreachable block (ram,0x80332164) */
/* WARNING: Removing unreachable block (ram,0x8033215c) */
/* WARNING: Removing unreachable block (ram,0x80332154) */
/* WARNING: Removing unreachable block (ram,0x8033214c) */
/* WARNING: Removing unreachable block (ram,0x80332144) */
/* WARNING: Removing unreachable block (ram,0x8033213c) */
/* WARNING: Removing unreachable block (ram,0x80332134) */
/* WARNING: Removing unreachable block (ram,0x8033212c) */
/* WARNING: Removing unreachable block (ram,0x80331f28) */
/* WARNING: Removing unreachable block (ram,0x80331f2c) */
/* WARNING: Removing unreachable block (ram,0x80331f38) */
/* WARNING: Removing unreachable block (ram,0x80331f44) */
/* WARNING: Removing unreachable block (ram,0x80331f50) */
/* WARNING: Removing unreachable block (ram,0x80331e5c) */
/* WARNING: Removing unreachable block (ram,0x80331e6c) */
/* WARNING: Removing unreachable block (ram,0x80331e9c) */
/* WARNING: Removing unreachable block (ram,0x80331f0c) */
/* WARNING: Removing unreachable block (ram,0x80331f40) */
/* WARNING: Removing unreachable block (ram,0x803320cc) */
/* WARNING: Removing unreachable block (ram,0x80331f04) */
/* WARNING: Removing unreachable block (ram,0x803320a0) */
/* WARNING: Removing unreachable block (ram,0x80331ea0) */
/* WARNING: Removing unreachable block (ram,0x80332090) */
/* WARNING: Removing unreachable block (ram,0x80331ffc) */
/* WARNING: Removing unreachable block (ram,0x80331ef4) */
/* WARNING: Removing unreachable block (ram,0x80331eb8) */
/* WARNING: Removing unreachable block (ram,0x8033208c) */
/* WARNING: Removing unreachable block (ram,0x80331e94) */
/* WARNING: Removing unreachable block (ram,0x80331e90) */
/* WARNING: Removing unreachable block (ram,0x80331e84) */
/* WARNING: Removing unreachable block (ram,0x80331ff4) */
/* WARNING: Removing unreachable block (ram,0x80331ba4) */
/* WARNING: Removing unreachable block (ram,0x80331d88) */
/* WARNING: Removing unreachable block (ram,0x80331d28) */
/* WARNING: Removing unreachable block (ram,0x80332024) */
/* WARNING: Removing unreachable block (ram,0x80331cf0) */
/* WARNING: Removing unreachable block (ram,0x80332080) */
/* WARNING: Removing unreachable block (ram,0x80331de8) */
/* WARNING: Removing unreachable block (ram,0x80331ff0) */
/* WARNING: Removing unreachable block (ram,0x80331d4c) */
/* WARNING: Removing unreachable block (ram,0x80331ce8) */
/* WARNING: Removing unreachable block (ram,0x80331e80) */
/* WARNING: Removing unreachable block (ram,0x803320c0) */
/* WARNING: Removing unreachable block (ram,0x8033201c) */
/* WARNING: Removing unreachable block (ram,0x80331e68) */
/* WARNING: Removing unreachable block (ram,0x80332010) */
/* WARNING: Removing unreachable block (ram,0x80331e74) */
/* WARNING: Removing unreachable block (ram,0x80332028) */
/* WARNING: Removing unreachable block (ram,0x80331e88) */
/* WARNING: Removing unreachable block (ram,0x803320b0) */
/* WARNING: Removing unreachable block (ram,0x80331f5c) */
/* WARNING: Removing unreachable block (ram,0x80331cfc) */
/* WARNING: Removing unreachable block (ram,0x80331ca8) */
/* WARNING: Removing unreachable block (ram,0x80331c3c) */
/* WARNING: Removing unreachable block (ram,0x80331c2c) */
/* WARNING: Removing unreachable block (ram,0x80332000) */
/* WARNING: Removing unreachable block (ram,0x80331c9c) */
/* WARNING: Removing unreachable block (ram,0x80331cd0) */
/* WARNING: Removing unreachable block (ram,0x80331d10) */
/* WARNING: Removing unreachable block (ram,0x80331fe8) */
/* WARNING: Removing unreachable block (ram,0x80331cb4) */
/* WARNING: Removing unreachable block (ram,0x80331ddc) */
/* WARNING: Removing unreachable block (ram,0x80332088) */
/* WARNING: Removing unreachable block (ram,0x80331c24) */
/* WARNING: Removing unreachable block (ram,0x80331d8c) */
/* WARNING: Removing unreachable block (ram,0x80331fdc) */
/* WARNING: Removing unreachable block (ram,0x80331bac) */
/* WARNING: Removing unreachable block (ram,0x8033200c) */
/* WARNING: Removing unreachable block (ram,0x80331cc4) */
/* WARNING: Removing unreachable block (ram,0x80332070) */
/* WARNING: Removing unreachable block (ram,0x80331ce4) */
/* WARNING: Removing unreachable block (ram,0x80332098) */
/* WARNING: Removing unreachable block (ram,0x80331d34) */
/* WARNING: Removing unreachable block (ram,0x80331dec) */
/* WARNING: Removing unreachable block (ram,0x80331d04) */
/* WARNING: Removing unreachable block (ram,0x80331ba0) */
/* WARNING: Removing unreachable block (ram,0x80332078) */
/* WARNING: Removing unreachable block (ram,0x80331c0c) */
/* WARNING: Removing unreachable block (ram,0x80332034) */
/* WARNING: Removing unreachable block (ram,0x80331d68) */
/* WARNING: Removing unreachable block (ram,0x80331fcc) */
/* WARNING: Removing unreachable block (ram,0x80331bf4) */
/* WARNING: Removing unreachable block (ram,0x80331df0) */
/* WARNING: Removing unreachable block (ram,0x80331c10) */
/* WARNING: Removing unreachable block (ram,0x803320b4) */
/* WARNING: Removing unreachable block (ram,0x80331cbc) */
/* WARNING: Removing unreachable block (ram,0x80331be4) */
/* WARNING: Removing unreachable block (ram,0x80331d44) */
/* WARNING: Removing unreachable block (ram,0x80331c04) */
/* WARNING: Removing unreachable block (ram,0x80331de0) */
/* WARNING: Removing unreachable block (ram,0x80331cd8) */
/* WARNING: Removing unreachable block (ram,0x80331c48) */
/* WARNING: Removing unreachable block (ram,0x80331bfc) */
/* WARNING: Removing unreachable block (ram,0x803320bc) */
/* WARNING: Removing unreachable block (ram,0x80331fd8) */
/* WARNING: Removing unreachable block (ram,0x80331d70) */
/* WARNING: Removing unreachable block (ram,0x80331d1c) */
/* WARNING: Removing unreachable block (ram,0x80331cf4) */
/* WARNING: Removing unreachable block (ram,0x80331ccc) */
/* WARNING: Removing unreachable block (ram,0x80331c8c) */
/* WARNING: Removing unreachable block (ram,0x80331c18) */
/* WARNING: Removing unreachable block (ram,0x80331bf0) */
/* WARNING: Removing unreachable block (ram,0x80331bcc) */
/* WARNING: Removing unreachable block (ram,0x803320a8) */
/* WARNING: Removing unreachable block (ram,0x80332004) */
/* WARNING: Removing unreachable block (ram,0x80331fe4) */
/* WARNING: Removing unreachable block (ram,0x80331de4) */
/* WARNING: Removing unreachable block (ram,0x80331d9c) */
/* WARNING: Removing unreachable block (ram,0x80331d38) */
/* WARNING: Removing unreachable block (ram,0x80331ca0) */
/* WARNING: Removing unreachable block (ram,0x80331c84) */
/* WARNING: Removing unreachable block (ram,0x80331c00) */
/* WARNING: Removing unreachable block (ram,0x80331b30) */
/* WARNING: Removing unreachable block (ram,0x80331b2c) */
/* WARNING: Removing unreachable block (ram,0x80331b28) */
/* WARNING: Removing unreachable block (ram,0x80331b24) */
/* WARNING: Removing unreachable block (ram,0x80331b14) */
/* WARNING: Removing unreachable block (ram,0x80331b10) */
/* WARNING: Removing unreachable block (ram,0x80331b0c) */
/* WARNING: Removing unreachable block (ram,0x80331b08) */
/* WARNING: Removing unreachable block (ram,0x80331af4) */
/* WARNING: Removing unreachable block (ram,0x80331ae0) */
/* WARNING: Removing unreachable block (ram,0x80331ad8) */
/* WARNING: Removing unreachable block (ram,0x80331ac4) */
/* WARNING: Removing unreachable block (ram,0x80331ac0) */
/* WARNING: Removing unreachable block (ram,0x80331ab4) */
/* WARNING: Removing unreachable block (ram,0x80331ab0) */
/* WARNING: Removing unreachable block (ram,0x80331aa4) */
/* WARNING: Removing unreachable block (ram,0x80331a9c) */
/* WARNING: Removing unreachable block (ram,0x80331a98) */
/* WARNING: Removing unreachable block (ram,0x80331a90) */
/* WARNING: Removing unreachable block (ram,0x80331a8c) */
/* WARNING: Removing unreachable block (ram,0x80331a80) */
/* WARNING: Removing unreachable block (ram,0x80331a78) */
/* WARNING: Removing unreachable block (ram,0x80331a74) */
/* WARNING: Removing unreachable block (ram,0x80331a70) */
/* WARNING: Removing unreachable block (ram,0x80331a68) */
/* WARNING: Removing unreachable block (ram,0x80331a60) */
/* WARNING: Removing unreachable block (ram,0x80331a5c) */
/* WARNING: Removing unreachable block (ram,0x80331a4c) */
/* WARNING: Removing unreachable block (ram,0x80331a48) */
/* WARNING: Removing unreachable block (ram,0x80331a44) */
/* WARNING: Removing unreachable block (ram,0x80331a2c) */
/* WARNING: Removing unreachable block (ram,0x80331a20) */
/* WARNING: Removing unreachable block (ram,0x80331a1c) */
/* WARNING: Removing unreachable block (ram,0x80331a18) */
/* WARNING: Removing unreachable block (ram,0x80331a10) */
/* WARNING: Removing unreachable block (ram,0x80331a08) */
/* WARNING: Removing unreachable block (ram,0x803319fc) */
/* WARNING: Removing unreachable block (ram,0x803319f4) */
/* WARNING: Removing unreachable block (ram,0x803319e8) */
/* WARNING: Removing unreachable block (ram,0x803319e0) */
/* WARNING: Removing unreachable block (ram,0x803319dc) */
/* WARNING: Removing unreachable block (ram,0x803319cc) */
/* WARNING: Removing unreachable block (ram,0x803319c0) */
/* WARNING: Removing unreachable block (ram,0x803319b4) */
/* WARNING: Removing unreachable block (ram,0x803319ac) */
/* WARNING: Removing unreachable block (ram,0x803319a8) */
/* WARNING: Removing unreachable block (ram,0x80331990) */
/* WARNING: Removing unreachable block (ram,0x80331980) */
/* WARNING: Removing unreachable block (ram,0x8033197c) */
/* WARNING: Removing unreachable block (ram,0x8033196c) */
/* WARNING: Removing unreachable block (ram,0x80331958) */
/* WARNING: Removing unreachable block (ram,0x80331954) */
/* WARNING: Removing unreachable block (ram,0x8033194c) */
/* WARNING: Removing unreachable block (ram,0x80331944) */
/* WARNING: Removing unreachable block (ram,0x80331930) */
/* WARNING: Removing unreachable block (ram,0x80331914) */
/* WARNING: Removing unreachable block (ram,0x803318f4) */
/* WARNING: Removing unreachable block (ram,0x803318cc) */
/* WARNING: Removing unreachable block (ram,0x803318c4) */
/* WARNING: Removing unreachable block (ram,0x803318bc) */
/* WARNING: Removing unreachable block (ram,0x803318b4) */
/* WARNING: Removing unreachable block (ram,0x803318ac) */
/* WARNING: Removing unreachable block (ram,0x803318a4) */
/* WARNING: Removing unreachable block (ram,0x8033189c) */
/* WARNING: Removing unreachable block (ram,0x80331894) */
/* WARNING: Removing unreachable block (ram,0x80331bb4) */
/* WARNING: Removing unreachable block (ram,0x80331bd8) */
/* WARNING: Removing unreachable block (ram,0x80331c80) */
/* WARNING: Removing unreachable block (ram,0x80331c88) */
/* WARNING: Removing unreachable block (ram,0x80331d50) */
/* WARNING: Removing unreachable block (ram,0x80331dd8) */
/* WARNING: Removing unreachable block (ram,0x80332018) */
/* WARNING: Removing unreachable block (ram,0x803320a4) */
/* WARNING: Removing unreachable block (ram,0x803320c8) */
/* WARNING: Removing unreachable block (ram,0x803320d8) */
/* WARNING: Removing unreachable block (ram,0x80331f34) */
/* WARNING: Removing unreachable block (ram,0x80331e50) */
/* WARNING: Removing unreachable block (ram,0x80331f24) */
/* WARNING: Removing unreachable block (ram,0x80331f4c) */
/* WARNING: Removing unreachable block (ram,0x80331eac) */
/* WARNING: Removing unreachable block (ram,0x80331efc) */
/* WARNING: Removing unreachable block (ram,0x80331e60) */
/* WARNING: Removing unreachable block (ram,0x80331f1c) */
/* WARNING: Removing unreachable block (ram,0x80331ea8) */
/* WARNING: Removing unreachable block (ram,0x80331f10) */
/* WARNING: Removing unreachable block (ram,0x80331e78) */
/* WARNING: Removing unreachable block (ram,0x80331f14) */

void FUN_80331884(undefined4 param_1,undefined4 param_2,uint param_3,float *param_4,float *param_5,
                 float *param_6,uint param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  float *pfVar14;
  uint extraout_r4;
  int iVar15;
  int iVar16;
  uint uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  
  FUN_802559f0();
  dVar18 = (double)FLOAT_80577cf0;
  dVar25 = (double)FLOAT_80577d00;
  dVar26 = (double)FLOAT_80577d04;
  dVar22 = (double)(float)(dVar25 * dVar18);
  dVar20 = (double)(float)(dVar25 + (double)(float)(dVar22 - dVar18));
  dVar21 = (double)(float)(dVar25 + (double)(float)((double)(float)(dVar26 * dVar18) + dVar18));
  dVar18 = (double)(float)((double)CONCAT44(0x43300000,extraout_r4 ^ 0x80000000) - DOUBLE_80577d08);
  dVar19 = (double)(float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80577d08);
  dVar24 = (double)(float)(1.0 / dVar18);
  dVar23 = (double)(float)(1.0 / dVar19);
  dVar24 = -(dVar18 * dVar24 * dVar24 - (dVar24 + dVar24));
  dVar18 = -(dVar19 * dVar23 * dVar23 - (dVar23 + dVar23));
  iVar16 = 1;
  if (0 < (int)extraout_r4) {
    uVar17 = param_7 & 1;
    dVar19 = DOUBLE_80577d08;
    local_110 = (float)((double)(float)((double)*param_4 * dVar20 + (double)*param_5 * dVar21) +
                       (double)*param_6 * dVar22);
    local_10c = (float)((double)(float)((double)param_4[1] * dVar20 + (double)param_5[1] * dVar21) +
                       (double)param_6[1] * dVar22);
    local_108 = (float)((double)param_4[2] * dVar20 + (double)param_5[2] * dVar21 +
                       (double)param_6[2] * dVar22);
    local_104 = (float)((double)param_4[3] * dVar20) + (float)((double)param_5[3] * dVar21) +
                (float)((double)param_6[3] * dVar22);
    local_100 = (float)((double)param_4[4] * dVar20) + (float)((double)param_5[4] * dVar21) +
                (float)((double)param_6[4] * dVar22);
    local_fc = (float)((double)param_4[5] * dVar20 + (double)param_5[5] * dVar21 +
                      (double)param_6[5] * dVar22);
    local_f8 = (float)((double)param_4[6] * dVar20) + (float)((double)param_5[6] * dVar21) +
               (float)((double)param_6[6] * dVar22);
    local_f4 = (float)((double)param_4[7] * dVar20) + (float)((double)param_5[7] * dVar21) +
               (float)((double)param_6[7] * dVar22);
    local_f0 = (float)((double)param_4[8] * dVar20 + (double)param_5[8] * dVar21 +
                      (double)param_6[8] * dVar22);
    local_ec = (float)((double)param_6[9] * dVar22) +
               (float)((double)param_4[9] * dVar20) + (float)((double)param_5[9] * dVar21);
    for (; iVar16 <= (int)extraout_r4; iVar16 = iVar16 + 1) {
      fVar2 = (float)((double)(float)((double)(CONCAT44(0x43300000,iVar16) ^ 0x80000000) - dVar19) *
                     dVar24);
      fVar3 = (float)(dVar25 * (double)(fVar2 * fVar2));
      fVar1 = (float)(dVar25 + (double)(fVar3 - fVar2));
      fVar2 = (float)(dVar25 + (double)((float)(dVar26 * (double)(fVar2 * fVar2)) + fVar2));
      fVar5 = *param_4 * fVar1 + *param_5 * fVar2 + *param_6 * fVar3;
      fVar6 = param_4[1] * fVar1 + param_5[1] * fVar2 + param_6[1] * fVar3;
      fVar12 = param_4[2] * fVar1 + param_5[2] * fVar2 + param_6[2] * fVar3;
      fVar7 = param_4[3] * fVar1 + param_5[3] * fVar2 + param_6[3] * fVar3;
      fVar8 = param_4[4] * fVar1 + param_5[4] * fVar2 + param_6[4] * fVar3;
      fVar11 = param_4[5] * fVar1 + param_5[5] * fVar2 + param_6[5] * fVar3;
      fVar9 = param_4[6] * fVar1 + param_5[6] * fVar2 + param_6[6] * fVar3;
      fVar10 = param_4[7] * fVar1 + param_5[7] * fVar2 + param_6[7] * fVar3;
      fVar4 = param_6[9] * fVar3 + param_4[9] * fVar1 + param_5[9] * fVar2;
      fVar1 = param_4[8] * fVar1 + param_5[8] * fVar2 + param_6[8] * fVar3;
      FUN_80250b74(0x98,0,(short)(param_3 << 1) + 2);
      if ((param_7 & 4) == 0) {
        iVar15 = 0;
        if (-1 < (int)param_3) {
          iVar13 = param_3 + 1;
          pfVar14 = param_8;
          do {
            fVar2 = pfVar14[1];
            fVar3 = *pfVar14;
            DAT_cc008000 = fVar7 * fVar3 + fVar9 * fVar2 + fVar5;
            DAT_cc008000 = fVar8 * fVar3 + fVar10 * fVar2 + fVar6;
            DAT_cc008000 = fVar11 * fVar3 + fVar1 * fVar2 + fVar12;
            if (uVar17 != 0) {
              DAT_cc008000 = (float)(dVar18 * (double)(float)((double)(CONCAT44(0x43300000,iVar15) ^
                                                                      0x80000000) - dVar19));
              DAT_cc008000 = fVar4;
            }
            DAT_cc008000 = local_104 * fVar3 + local_f8 * fVar2 + local_110;
            DAT_cc008000 = local_100 * fVar3 + local_f4 * fVar2 + local_10c;
            DAT_cc008000 = local_fc * fVar3 + local_f0 * fVar2 + local_108;
            if (uVar17 != 0) {
              DAT_cc008000 = (float)(dVar18 * (double)(float)((double)(CONCAT44(0x43300000,iVar15) ^
                                                                      0x80000000) - dVar19));
              DAT_cc008000 = local_ec;
            }
            pfVar14 = pfVar14 + 2;
            iVar15 = iVar15 + 1;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
      else {
        iVar15 = 0;
        if (-1 < (int)param_3) {
          iVar13 = param_3 + 1;
          pfVar14 = param_8;
          do {
            fVar2 = pfVar14[1];
            fVar3 = *pfVar14;
            DAT_cc008000 = local_104 * fVar3 + local_f8 * fVar2 + local_110;
            DAT_cc008000 = local_100 * fVar3 + local_f4 * fVar2 + local_10c;
            DAT_cc008000 = local_fc * fVar3 + local_f0 * fVar2 + local_108;
            if (uVar17 != 0) {
              DAT_cc008000 = (float)(dVar18 * (double)(float)((double)(CONCAT44(0x43300000,iVar15) ^
                                                                      0x80000000) - dVar19));
              DAT_cc008000 = local_ec;
            }
            DAT_cc008000 = fVar7 * fVar3 + fVar9 * fVar2 + fVar5;
            DAT_cc008000 = fVar8 * fVar3 + fVar10 * fVar2 + fVar6;
            DAT_cc008000 = fVar11 * fVar3 + fVar1 * fVar2 + fVar12;
            if (uVar17 != 0) {
              DAT_cc008000 = (float)(dVar18 * (double)(float)((double)(CONCAT44(0x43300000,iVar15) ^
                                                                      0x80000000) - dVar19));
              DAT_cc008000 = fVar4;
            }
            pfVar14 = pfVar14 + 2;
            iVar15 = iVar15 + 1;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
      local_110 = fVar5;
      local_10c = fVar6;
      local_108 = fVar12;
      local_104 = fVar7;
      local_100 = fVar8;
      local_fc = fVar11;
      local_f8 = fVar9;
      local_f4 = fVar10;
      local_f0 = fVar1;
      local_ec = fVar4;
    }
  }
  FUN_80255a3c();
  return;
}



// ===== 80332184 FUN_80332184 =====

void FUN_80332184(void)

{
  return;
}



// ===== 80332188 FUN_80332188 =====

/* WARNING: Removing unreachable block (ram,0x803324b4) */
/* WARNING: Removing unreachable block (ram,0x803324ac) */
/* WARNING: Removing unreachable block (ram,0x803324a4) */
/* WARNING: Removing unreachable block (ram,0x803321a8) */
/* WARNING: Removing unreachable block (ram,0x803321a0) */
/* WARNING: Removing unreachable block (ram,0x80332198) */

void FUN_80332188(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,float *param_5,
                 float *param_6)

{
  int *piVar1;
  ushort *puVar2;
  undefined *puVar3;
  ushort uVar9;
  code *pcVar4;
  code *pcVar5;
  ushort uVar10;
  uint uVar6;
  byte bVar11;
  int iVar7;
  int iVar8;
  int *piVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  double dVar19;
  double in_f29;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar22;
  float afStack_e0 [22];
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar22 = FUN_802559dc();
  piVar1 = (int *)((ulonglong)uVar22 >> 0x20);
  piVar12 = (int *)uVar22;
  iVar18 = *piVar12;
  local_88 = 0x43300000;
  local_80 = 0x43300000;
  puVar2 = (ushort *)FUN_8032a308(*(int *)(iVar18 + 0x24));
  puVar3 = (undefined *)(**(code **)(*piVar1 + 0x18))(piVar1,iVar18);
  uVar9 = FUN_803324d4(piVar1,puVar2);
  pcVar4 = (code *)(**(code **)(*piVar1 + 0x10))(piVar1,uVar9);
  pcVar5 = (code *)(**(code **)(*piVar1 + 0x14))(piVar1,uVar9);
  uVar10 = FUN_8032d988(piVar1,iVar18);
  uVar6 = (uint)uVar10;
  uStack_84 = (int)*(char *)((int)puVar2 + 0xa9) ^ 0x80000000;
  dVar20 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_88,(int)*(char *)((int)puVar2 + 0xa9)) ^
                                   0x80000000) - DOUBLE_80577d08));
  FUN_80250b74(0x98,0,(short)(uVar6 * param_3 + 1) * 2);
  bVar11 = FUN_803324e0(piVar1,(int)puVar2);
  if (bVar11 == 0x40) {
    dVar19 = (double)FLOAT_80577cf4;
  }
  else {
    uStack_7c = uVar6 - 1 ^ 0x80000000;
    dVar19 = FUN_8032d99c((double)(float)((double)(CONCAT44(local_80,uVar6 - 1) ^ 0x80000000) -
                                         DOUBLE_80577d08));
  }
  uVar17 = 0;
  iVar16 = 1;
  if (uVar9 != 0) {
    uVar17 = uVar6 - 1;
    iVar16 = -1;
  }
  FUN_803324ec();
  FUN_803324ec();
  FUN_803324ec();
  iVar7 = (*pcVar4)(iVar18);
  uStack_84 = uVar17 ^ 0x80000000;
  FUN_80330bec(dVar20,(double)(float)(dVar19 * (double)(float)((double)(CONCAT44(local_88,uVar17) ^
                                                                       0x80000000) - DOUBLE_80577d08
                                                              )),piVar1,afStack_e0,(int)piVar12,
               param_4,iVar7,puVar3,(undefined4 *)(iVar7 + 0xac),param_5,param_6);
  iVar8 = (*pcVar5)(iVar18,iVar7);
  iVar7 = 0;
  iVar15 = 0;
  dVar21 = DOUBLE_80577d08;
  while (iVar13 = iVar7, uVar17 = uVar17 + iVar16, iVar8 != 0) {
    uStack_7c = uVar17 ^ 0x80000000;
    iVar7 = (iVar13 + 1) % 3;
    FUN_80330bec(dVar20,(double)(float)(dVar19 * (double)(float)((double)(CONCAT44(local_80,uVar17)
                                                                         ^ 0x80000000) - dVar21)),
                 piVar1,afStack_e0 + iVar7 * 7,(int)piVar12,param_4,iVar8,puVar3,
                 (undefined4 *)(iVar8 + 0xac),param_5,param_6);
    FUN_803313ec(piVar1,param_3,afStack_e0 + iVar15 * 7,afStack_e0 + iVar13 * 7,
                 afStack_e0 + iVar7 * 7,param_4);
    iVar8 = (*pcVar5)(iVar18,iVar8);
    iVar15 = iVar13;
  }
  pfVar14 = afStack_e0 + iVar13 * 7;
  FUN_803313ec(piVar1,param_3,afStack_e0 + iVar15 * 7,pfVar14,pfVar14,param_4);
  FUN_803316a0(piVar1,afStack_e0 + iVar15 * 7,pfVar14,pfVar14,param_4);
  FUN_80332184();
  FUN_80255a28();
  return;
}



// ===== 803324d4 FUN_803324d4 =====

ushort FUN_803324d4(undefined4 param_1,ushort *param_2)

{
  return *param_2 & 0x800;
}



// ===== 803324e0 FUN_803324e0 =====

byte FUN_803324e0(undefined4 param_1,int param_2)

{
  return *(byte *)(param_2 + 0xb2) & 0xc0;
}



// ===== 803324ec FUN_803324ec =====

void FUN_803324ec(void)

{
  return;
}



// ===== 803324f0 FUN_803324f0 =====

/* WARNING: Removing unreachable block (ram,0x803328f0) */
/* WARNING: Removing unreachable block (ram,0x803328e8) */
/* WARNING: Removing unreachable block (ram,0x803328e0) */
/* WARNING: Removing unreachable block (ram,0x80332510) */
/* WARNING: Removing unreachable block (ram,0x80332508) */
/* WARNING: Removing unreachable block (ram,0x80332500) */

void FUN_803324f0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  int *piVar2;
  ushort *puVar3;
  undefined *puVar4;
  ushort uVar10;
  code *pcVar5;
  code *pcVar6;
  ushort uVar11;
  uint uVar7;
  byte bVar12;
  int iVar8;
  int iVar9;
  int *piVar13;
  int iVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  double in_f29;
  double dVar20;
  double in_f30;
  double dVar21;
  double in_f31;
  double dVar22;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar23;
  float afStack_118 [21];
  float afStack_c4 [6];
  float local_ac;
  float afStack_a8 [6];
  float local_90;
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar23 = FUN_802559dc();
  piVar2 = (int *)((ulonglong)uVar23 >> 0x20);
  piVar13 = (int *)uVar23;
  iVar19 = *piVar13;
  local_88 = 0x43300000;
  local_80 = 0x43300000;
  puVar3 = (ushort *)FUN_8032a308(*(int *)(iVar19 + 0x24));
  puVar4 = (undefined *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar19);
  uVar10 = FUN_803324d4(piVar2,puVar3);
  pcVar5 = (code *)(**(code **)(*piVar2 + 0x10))(piVar2,uVar10);
  pcVar6 = (code *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar10);
  uVar11 = FUN_8032d988(piVar2,iVar19);
  uVar7 = (uint)uVar11;
  uStack_84 = (int)*(char *)((int)puVar3 + 0xa9) ^ 0x80000000;
  dVar21 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_88,(int)*(char *)((int)puVar3 + 0xa9)) ^
                                   0x80000000) - DOUBLE_80577d08));
  FUN_80250b74(0x98,0,(short)(uVar7 * param_3 + 1) * 2);
  bVar12 = FUN_803324e0(piVar2,(int)puVar3);
  if (bVar12 == 0x40) {
    fVar1 = FLOAT_80577d00;
  }
  else {
    uStack_7c = uVar7 ^ 0x80000000;
    fVar1 = FLOAT_80577d00 /
            (float)((double)(CONCAT44(local_80,uVar7) ^ 0x80000000) - DOUBLE_80577d08);
  }
  dVar20 = (double)fVar1;
  uVar18 = 0xffffffff;
  iVar17 = 2;
  if (uVar10 != 0) {
    iVar17 = -2;
    uVar18 = uVar7 * 2 + 1;
  }
  FUN_803324ec();
  FUN_803324ec();
  FUN_803324ec();
  FUN_803324ec();
  FUN_803324ec();
  FUN_8032a02c();
  FUN_8032a02c();
  iVar8 = (*pcVar5)(iVar19);
  uStack_84 = uVar18 ^ 0x80000000;
  FUN_80330bec(dVar21,(double)(float)(dVar20 * (double)(float)((double)(CONCAT44(local_88,uVar18) ^
                                                                       0x80000000) - DOUBLE_80577d08
                                                              )),piVar2,afStack_c4,(int)piVar13,
               param_4,iVar8,puVar4,(undefined4 *)(iVar8 + 0xac),param_5,param_6);
  iVar8 = (*pcVar6)(iVar19,iVar8);
  uVar18 = uVar18 + iVar17;
  uStack_7c = uVar18 ^ 0x80000000;
  FUN_80330bec(dVar21,(double)(float)(dVar20 * (double)(float)((double)(CONCAT44(local_80,uVar18) ^
                                                                       0x80000000) - DOUBLE_80577d08
                                                              )),piVar2,afStack_a8,(int)piVar13,
               param_4,iVar8,puVar4,(undefined4 *)(iVar8 + 0xac),param_5,param_6);
  iVar9 = (*pcVar6)(iVar19,iVar8);
  iVar8 = 4;
  iVar16 = 3;
  dVar22 = DOUBLE_80577d08;
  while (iVar14 = iVar8, uVar18 = uVar18 + iVar17, iVar9 != 0) {
    uStack_84 = uVar18 ^ 0x80000000;
    iVar8 = (iVar14 + 1) % 3;
    FUN_80330bec(dVar21,(double)(float)(dVar20 * (double)(float)((double)(CONCAT44(local_88,uVar18)
                                                                         ^ 0x80000000) - dVar22)),
                 piVar2,afStack_118 + iVar8 * 7,(int)piVar13,param_4,iVar9,puVar4,
                 (undefined4 *)(iVar9 + 0xac),param_5,param_6);
    FUN_803313ec(piVar2,param_3,afStack_118 + iVar16 * 7,afStack_118 + iVar14 * 7,
                 afStack_118 + iVar8 * 7,param_4);
    iVar9 = (*pcVar6)(iVar19,iVar9);
    iVar16 = iVar14;
  }
  uStack_7c = uVar18 ^ 0x80000000;
  pfVar15 = afStack_118 + iVar14 * 7;
  local_ac = (float)(dVar20 * (double)(float)((double)(CONCAT44(local_80,uVar18) ^ 0x80000000) -
                                             DOUBLE_80577d08));
  FUN_803313ec(piVar2,param_3,afStack_118 + iVar16 * 7,pfVar15,afStack_c4,param_4);
  uStack_84 = uVar18 + iVar17 ^ 0x80000000;
  local_90 = (float)(dVar20 * (double)(float)((double)(CONCAT44(local_88,uVar18 + iVar17) ^
                                                      0x80000000) - DOUBLE_80577d08));
  FUN_803313ec(piVar2,param_3,pfVar15,afStack_c4,afStack_a8,param_4);
  FUN_803316a0(piVar2,pfVar15,afStack_c4,afStack_a8,param_4);
  FUN_80332184();
  FUN_80255a28();
  return;
}



// ===== 80332910 FUN_80332910 =====

/* WARNING: Removing unreachable block (ram,0x80332d94) */
/* WARNING: Removing unreachable block (ram,0x80332d8c) */
/* WARNING: Removing unreachable block (ram,0x80332d84) */
/* WARNING: Removing unreachable block (ram,0x80332930) */
/* WARNING: Removing unreachable block (ram,0x80332928) */
/* WARNING: Removing unreachable block (ram,0x80332920) */

void FUN_80332910(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,float *param_5,
                 float *param_6)

{
  int *piVar1;
  ushort *puVar2;
  undefined *puVar3;
  ushort uVar9;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  ushort uVar10;
  byte bVar11;
  int iVar7;
  undefined4 *puVar8;
  int *piVar12;
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  double dVar19;
  double in_f29;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar22;
  float afStack_140 [3];
  float afStack_134 [9];
  float afStack_110 [3];
  undefined4 auStack_104 [7];
  float afStack_e8 [7];
  float afStack_cc [6];
  float local_b4;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar22 = FUN_802559d8();
  piVar1 = (int *)((ulonglong)uVar22 >> 0x20);
  piVar12 = (int *)uVar22;
  iVar18 = *piVar12;
  local_90 = 0x43300000;
  local_88 = 0x43300000;
  puVar2 = (ushort *)FUN_8032a308(*(int *)(iVar18 + 0x24));
  puVar3 = (undefined *)(**(code **)(*piVar1 + 0x18))(piVar1,iVar18);
  uVar9 = FUN_803324d4(piVar1,puVar2);
  pcVar4 = (code *)(**(code **)(*piVar1 + 0x10))(piVar1,uVar9);
  pcVar5 = (code *)(**(code **)(*piVar1 + 0x14))(piVar1,uVar9);
  uStack_8c = (int)*(char *)((int)puVar2 + 0xa9) ^ 0x80000000;
  dVar20 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_90,(int)*(char *)((int)puVar2 + 0xa9)) ^
                                   0x80000000) - DOUBLE_80577d08));
  iVar6 = FUN_80332db4(*piVar12);
  FUN_80332dfc(afStack_110,(float *)(piVar12 + 0x29),(float *)(iVar6 + 0xac));
  uVar10 = FUN_8032d988(piVar1,iVar18);
  uVar15 = (uint)uVar10;
  FUN_80250b74(0x98,0,(short)((uVar15 + 1) * param_3 + 1) * 2);
  bVar11 = FUN_803324e0(piVar1,(int)puVar2);
  if (bVar11 == 0x40) {
    dVar19 = (double)FLOAT_80577cf4;
  }
  else {
    uStack_84 = uVar15 ^ 0x80000000;
    dVar19 = FUN_8032d99c((double)(float)((double)(CONCAT44(local_88,uVar15) ^ 0x80000000) -
                                         DOUBLE_80577d08));
  }
  iVar6 = 1;
  uVar17 = 0;
  if (uVar9 != 0) {
    iVar6 = -1;
    uVar17 = uVar15;
  }
  FUN_803324ec();
  FUN_803324ec();
  FUN_803324ec();
  FUN_8032a02c();
  FUN_8032a02c();
  iVar7 = (*pcVar4)(iVar18);
  uStack_8c = uVar17 ^ 0x80000000;
  FUN_80330bec(dVar20,(double)(float)(dVar19 * (double)(float)((double)(CONCAT44(local_90,uVar17) ^
                                                                       0x80000000) - DOUBLE_80577d08
                                                              )),piVar1,afStack_e8,(int)piVar12,
               param_4,iVar7,puVar3,(undefined4 *)(iVar7 + 0xac),param_5,param_6);
  uVar17 = uVar17 + iVar6;
  if (uVar9 == 0) {
    FUN_80332e7c(afStack_cc,afStack_e8);
    uStack_84 = uVar17 ^ 0x80000000;
    local_b4 = (float)(dVar19 * (double)(float)((double)(CONCAT44(local_88,uVar17) ^ 0x80000000) -
                                               DOUBLE_80577d08));
    FUN_80332e20(afStack_e8,afStack_110);
    FUN_80332e20(afStack_e8 + 3,afStack_110);
    uVar17 = uVar17 + iVar6;
    FUN_803313ec(piVar1,param_3,afStack_e8,afStack_e8,afStack_cc,param_4);
  }
  iVar7 = (*pcVar5)(iVar18,iVar7);
  uVar15 = (uint)(uVar9 == 0);
  uVar16 = 0;
  dVar21 = DOUBLE_80577d08;
  while (uVar14 = uVar15, iVar7 != 0) {
    uStack_8c = uVar17 ^ 0x80000000;
    uVar15 = (int)(uVar14 + 1) % 3;
    FUN_80330bec(dVar20,(double)(float)(dVar19 * (double)(float)((double)(CONCAT44(local_90,uVar17)
                                                                         ^ 0x80000000) - dVar21)),
                 piVar1,afStack_e8 + uVar15 * 7,(int)piVar12,param_4,iVar7,puVar3,
                 (undefined4 *)(iVar7 + 0xac),param_5,param_6);
    FUN_803313ec(piVar1,param_3,afStack_e8 + uVar16 * 7,afStack_e8 + uVar14 * 7,
                 afStack_e8 + uVar15 * 7,param_4);
    iVar7 = (*pcVar5)(iVar18,iVar7);
    uVar17 = uVar17 + iVar6;
    uVar16 = uVar14;
  }
  uVar15 = uVar14;
  if (uVar9 != 0) {
    uVar15 = (int)(uVar14 + 1) % 3;
    FUN_8033167c(afStack_140,afStack_e8 + uVar14 * 7 + 3,afStack_110);
    FUN_8033167c(afStack_134,afStack_e8 + uVar14 * 7,afStack_110);
    uStack_84 = uVar17 ^ 0x80000000;
    puVar8 = (undefined4 *)
             FUN_80332e44((double)(float)(dVar19 * (double)(float)((double)(CONCAT44(local_88,uVar17
                                                                                    ) ^ 0x80000000)
                                                                  - DOUBLE_80577d08)),auStack_104,
                          afStack_134,afStack_140);
    FUN_80332e7c(afStack_e8 + uVar15 * 7,puVar8);
    FUN_803313ec(piVar1,param_3,afStack_e8 + uVar16 * 7,afStack_e8 + uVar14 * 7,
                 afStack_e8 + uVar15 * 7,param_4);
    uVar16 = uVar14;
  }
  pfVar13 = afStack_e8 + uVar15 * 7;
  FUN_803313ec(piVar1,param_3,afStack_e8 + uVar16 * 7,pfVar13,pfVar13,param_4);
  FUN_803316a0(piVar1,afStack_e8 + uVar16 * 7,pfVar13,pfVar13,param_4);
  FUN_80332184();
  FUN_80255a24();
  return;
}



// ===== 80332db4 FUN_80332db4 =====

int FUN_80332db4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  while ((iVar1 != 0 && (*(int *)(iVar1 + 0xc) != 1))) {
    for (iVar1 = *(int *)(iVar1 + (uint)*(ushort *)(param_1 + 0x42));
        (iVar1 != 0 && (*(int *)(iVar1 + 0xc) != 1));
        iVar1 = *(int *)(iVar1 + (uint)*(ushort *)(param_1 + 0x42))) {
    }
  }
  return iVar1;
}



// ===== 80332dfc FUN_80332dfc =====

/* WARNING: Removing unreachable block (ram,0x80332e18) */
/* WARNING: Removing unreachable block (ram,0x80332e10) */
/* WARNING: Removing unreachable block (ram,0x80332e0c) */
/* WARNING: Removing unreachable block (ram,0x80332e08) */
/* WARNING: Removing unreachable block (ram,0x80332e00) */
/* WARNING: Removing unreachable block (ram,0x80332dfc) */

void FUN_80332dfc(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  fVar1 = param_2[2];
  fVar2 = param_3[2];
  *param_1 = *param_2 - *param_3;
  param_1[1] = fVar3 - fVar4;
  param_1[2] = fVar1 - fVar2;
  return;
}



// ===== 80332e20 FUN_80332e20 =====

/* WARNING: Removing unreachable block (ram,0x80332e3c) */
/* WARNING: Removing unreachable block (ram,0x80332e34) */
/* WARNING: Removing unreachable block (ram,0x80332e30) */
/* WARNING: Removing unreachable block (ram,0x80332e2c) */
/* WARNING: Removing unreachable block (ram,0x80332e24) */
/* WARNING: Removing unreachable block (ram,0x80332e20) */

void FUN_80332e20(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + fVar2;
  param_1[2] = param_1[2] + fVar1;
  return;
}



// ===== 80332e44 FUN_80332e44 =====

void FUN_80332e44(double param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = param_3[1];
  uVar4 = param_3[2];
  uVar3 = *param_4;
  uVar2 = param_4[1];
  uVar1 = param_4[2];
  *param_2 = *param_3;
  param_2[1] = uVar5;
  param_2[2] = uVar4;
  param_2[3] = uVar3;
  param_2[4] = uVar2;
  param_2[5] = uVar1;
  param_2[6] = (float)param_1;
  return;
}



// ===== 80332e7c FUN_80332e7c =====

void FUN_80332e7c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = param_2[1];
  uVar5 = param_2[2];
  uVar4 = param_2[3];
  uVar3 = param_2[4];
  uVar2 = param_2[5];
  uVar1 = param_2[6];
  *param_1 = *param_2;
  param_1[1] = uVar6;
  param_1[2] = uVar5;
  param_1[3] = uVar4;
  param_1[4] = uVar3;
  param_1[5] = uVar2;
  param_1[6] = uVar1;
  return;
}



// ===== 80332eb8 FUN_80332eb8 =====

/* WARNING: Removing unreachable block (ram,0x80333198) */
/* WARNING: Removing unreachable block (ram,0x80333190) */
/* WARNING: Removing unreachable block (ram,0x80333188) */
/* WARNING: Removing unreachable block (ram,0x80333180) */
/* WARNING: Removing unreachable block (ram,0x80332ee0) */
/* WARNING: Removing unreachable block (ram,0x80332ed8) */
/* WARNING: Removing unreachable block (ram,0x80332ed0) */
/* WARNING: Removing unreachable block (ram,0x80332ec8) */

void FUN_80332eb8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  int *piVar2;
  undefined *puVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  double dVar16;
  double in_f28;
  double dVar17;
  double in_f29;
  double dVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar20;
  float afStack_108 [30];
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar20 = FUN_802559e0();
  piVar2 = (int *)((ulonglong)uVar20 >> 0x20);
  piVar8 = (int *)uVar20;
  iVar13 = *piVar8;
  local_90 = 0x43300000;
  iVar14 = *(int *)(iVar13 + 0x24);
  local_88 = 0x43300000;
  puVar3 = (undefined *)(**(code **)(*piVar2 + 0x18))(piVar2,iVar13);
  uVar1 = *(ushort *)(iVar14 + 0x9c);
  uVar15 = uVar1 & 0x800;
  pcVar4 = (code *)(**(code **)(*piVar2 + 0x10))(piVar2,uVar15);
  pcVar5 = (code *)(**(code **)(*piVar2 + 0x14))(piVar2,uVar15);
  uStack_8c = (uint)*(char *)(iVar14 + 0x145);
  uStack_84 = (int)*(char *)(iVar14 + 0x146) ^ 0x80000000;
  dVar19 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_90,uStack_8c) ^ 0x80000000) - DOUBLE_80577d08));
  dVar18 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_88,(int)*(char *)(iVar14 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577d08));
  if ((*(byte *)(iVar14 + 0x14e) & 0xc0) == 0x40) {
    dVar16 = (double)FLOAT_80577cf4;
  }
  else {
    uStack_8c = *(ushort *)(iVar13 + 0x50) - 1;
    dVar16 = (double)(float)((double)(CONCAT44(local_90,uStack_8c) ^ 0x80000000) - DOUBLE_80577d08);
    dVar17 = (double)(float)(1.0 / dVar16);
    dVar16 = -(dVar16 * dVar17 * dVar17 - (dVar17 + dVar17));
  }
  uStack_8c = uStack_8c ^ 0x80000000;
  uVar12 = 0;
  iVar11 = 1;
  if ((uVar1 & 0x800) != 0) {
    uVar12 = *(ushort *)(iVar13 + 0x50) - 1;
    iVar11 = -1;
  }
  iVar6 = (*pcVar4)(iVar13);
  uStack_84 = uVar12 ^ 0x80000000;
  FUN_80330f84(dVar19,dVar18,
               (double)(float)(dVar16 * (double)(float)((double)(CONCAT44(local_88,uVar12) ^
                                                                0x80000000) - DOUBLE_80577d08)),
               piVar2,afStack_108,(int)piVar8,param_4,iVar6,puVar3);
  iVar7 = (*pcVar5)(iVar13,iVar6);
  iVar6 = 0;
  iVar10 = 0;
  dVar17 = DOUBLE_80577d08;
  while (iVar9 = iVar6, uVar12 = uVar12 + iVar11, iVar7 != 0) {
    uStack_8c = uVar12 ^ 0x80000000;
    iVar6 = (iVar9 + 1) % 3;
    FUN_80330f84(dVar19,dVar18,
                 (double)(float)(dVar16 * (double)(float)((double)(CONCAT44(local_90,uVar12) ^
                                                                  0x80000000) - dVar17)),piVar2,
                 afStack_108 + iVar6 * 10,(int)piVar8,param_4,iVar7,puVar3);
    FUN_80331884(piVar2,param_3,(uint)*(byte *)(iVar14 + 0x14c),afStack_108 + iVar10 * 10,
                 afStack_108 + iVar9 * 10,afStack_108 + iVar6 * 10,param_4,(float *)piVar8[0x35]);
    iVar7 = (*pcVar5)(iVar13,iVar7);
    iVar10 = iVar9;
  }
  FUN_80331884(piVar2,param_3,(uint)*(byte *)(iVar14 + 0x14c),afStack_108 + iVar10 * 10,
               afStack_108 + iVar9 * 10,afStack_108 + iVar9 * 10,param_4,(float *)piVar8[0x35]);
  FUN_80255a2c();
  return;
}



// ===== 803331b8 FUN_803331b8 =====

/* WARNING: Removing unreachable block (ram,0x8033354c) */
/* WARNING: Removing unreachable block (ram,0x80333544) */
/* WARNING: Removing unreachable block (ram,0x8033353c) */
/* WARNING: Removing unreachable block (ram,0x80333534) */
/* WARNING: Removing unreachable block (ram,0x803331e0) */
/* WARNING: Removing unreachable block (ram,0x803331d8) */
/* WARNING: Removing unreachable block (ram,0x803331d0) */
/* WARNING: Removing unreachable block (ram,0x803331c8) */

void FUN_803331b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  float fVar2;
  int *piVar3;
  undefined *puVar4;
  code *pcVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  double in_f28;
  double dVar18;
  double in_f29;
  double dVar19;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar22;
  float afStack_158 [30];
  float afStack_e0 [9];
  float local_bc;
  float afStack_b8 [9];
  float local_94;
  undefined4 local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint uStack_84;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar22 = FUN_802559e0();
  piVar3 = (int *)((ulonglong)uVar22 >> 0x20);
  piVar10 = (int *)uVar22;
  iVar15 = *piVar10;
  local_90 = 0x43300000;
  iVar16 = *(int *)(iVar15 + 0x24);
  local_88 = 0x43300000;
  puVar4 = (undefined *)(**(code **)(*piVar3 + 0x18))(piVar3,iVar15);
  uVar1 = *(ushort *)(iVar16 + 0x9c);
  uVar17 = uVar1 & 0x800;
  pcVar5 = (code *)(**(code **)(*piVar3 + 0x10))(piVar3,uVar17);
  pcVar6 = (code *)(**(code **)(*piVar3 + 0x14))(piVar3,uVar17);
  uStack_8c = (uint)*(char *)(iVar16 + 0x145);
  uStack_84 = (int)*(char *)(iVar16 + 0x146) ^ 0x80000000;
  uVar7 = (uint)*(ushort *)(iVar15 + 0x50);
  dVar19 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_90,uStack_8c) ^ 0x80000000) - DOUBLE_80577d08));
  dVar18 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_88,(int)*(char *)(iVar16 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577d08));
  if ((*(byte *)(iVar16 + 0x14e) & 0xc0) == 0x40) {
    fVar2 = FLOAT_80577d00;
  }
  else {
    fVar2 = FLOAT_80577d00 /
            (float)((double)(CONCAT44(local_90,uVar7) ^ 0x80000000) - DOUBLE_80577d08);
    uStack_8c = uVar7;
  }
  uStack_8c = uStack_8c ^ 0x80000000;
  dVar21 = (double)fVar2;
  uVar14 = 0xffffffff;
  iVar13 = 2;
  if ((uVar1 & 0x800) != 0) {
    iVar13 = -2;
    uVar14 = uVar7 * 2 + 1;
  }
  iVar8 = (*pcVar5)(iVar15);
  uStack_84 = uVar14 ^ 0x80000000;
  FUN_80330f84(dVar19,dVar18,
               (double)(float)(dVar21 * (double)(float)((double)(CONCAT44(local_88,uVar14) ^
                                                                0x80000000) - DOUBLE_80577d08)),
               piVar3,afStack_e0,(int)piVar10,param_4,iVar8,puVar4);
  iVar8 = (*pcVar6)(iVar15,iVar8);
  uVar14 = uVar14 + iVar13;
  uStack_8c = uVar14 ^ 0x80000000;
  FUN_80330f84(dVar19,dVar18,
               (double)(float)(dVar21 * (double)(float)((double)(CONCAT44(local_90,uVar14) ^
                                                                0x80000000) - DOUBLE_80577d08)),
               piVar3,afStack_b8,(int)piVar10,param_4,iVar8,puVar4);
  iVar9 = (*pcVar6)(iVar15,iVar8);
  iVar8 = 4;
  iVar12 = 3;
  dVar20 = DOUBLE_80577d08;
  while (iVar11 = iVar8, uVar14 = uVar14 + iVar13, iVar9 != 0) {
    uStack_84 = uVar14 ^ 0x80000000;
    iVar8 = (iVar11 + 1) % 3;
    FUN_80330f84(dVar19,dVar18,
                 (double)(float)(dVar21 * (double)(float)((double)(CONCAT44(local_88,uVar14) ^
                                                                  0x80000000) - dVar20)),piVar3,
                 afStack_158 + iVar8 * 10,(int)piVar10,param_4,iVar9,puVar4);
    FUN_80331884(piVar3,param_3,(uint)*(byte *)(iVar16 + 0x14c),afStack_158 + iVar12 * 10,
                 afStack_158 + iVar11 * 10,afStack_158 + iVar8 * 10,param_4,(float *)piVar10[0x35]);
    iVar9 = (*pcVar6)(iVar15,iVar9);
    iVar12 = iVar11;
  }
  uStack_8c = uVar14 ^ 0x80000000;
  local_bc = (float)(dVar21 * (double)(float)((double)(CONCAT44(local_90,uVar14) ^ 0x80000000) -
                                             DOUBLE_80577d08));
  FUN_80331884(piVar3,param_3,(uint)*(byte *)(iVar16 + 0x14c),afStack_158 + iVar12 * 10,
               afStack_158 + iVar11 * 10,afStack_e0,param_4,(float *)piVar10[0x35]);
  uStack_84 = uVar14 + iVar13 ^ 0x80000000;
  local_94 = (float)(dVar21 * (double)(float)((double)(CONCAT44(local_88,uVar14 + iVar13) ^
                                                      0x80000000) - DOUBLE_80577d08));
  FUN_80331884(piVar3,param_3,(uint)*(byte *)(iVar16 + 0x14c),afStack_158 + iVar11 * 10,afStack_e0,
               afStack_b8,param_4,(float *)piVar10[0x35]);
  FUN_80255a2c();
  return;
}



// ===== 8033356c FUN_8033356c =====

/* WARNING: Removing unreachable block (ram,0x80333abc) */
/* WARNING: Removing unreachable block (ram,0x80333ab4) */
/* WARNING: Removing unreachable block (ram,0x80333aac) */
/* WARNING: Removing unreachable block (ram,0x80333aa4) */
/* WARNING: Removing unreachable block (ram,0x80333a14) */
/* WARNING: Removing unreachable block (ram,0x803339ec) */
/* WARNING: Removing unreachable block (ram,0x803339e4) */
/* WARNING: Removing unreachable block (ram,0x803339c0) */
/* WARNING: Removing unreachable block (ram,0x8033399c) */
/* WARNING: Removing unreachable block (ram,0x8033396c) */
/* WARNING: Removing unreachable block (ram,0x80333824) */
/* WARNING: Removing unreachable block (ram,0x803337f4) */
/* WARNING: Removing unreachable block (ram,0x803337d0) */
/* WARNING: Removing unreachable block (ram,0x803337c8) */
/* WARNING: Removing unreachable block (ram,0x803337b8) */
/* WARNING: Removing unreachable block (ram,0x803337ac) */
/* WARNING: Removing unreachable block (ram,0x803336cc) */
/* WARNING: Removing unreachable block (ram,0x803336c4) */
/* WARNING: Removing unreachable block (ram,0x803336b4) */
/* WARNING: Removing unreachable block (ram,0x803336b0) */
/* WARNING: Removing unreachable block (ram,0x803336a4) */
/* WARNING: Removing unreachable block (ram,0x803336a0) */
/* WARNING: Removing unreachable block (ram,0x80333594) */
/* WARNING: Removing unreachable block (ram,0x8033358c) */
/* WARNING: Removing unreachable block (ram,0x80333584) */
/* WARNING: Removing unreachable block (ram,0x8033357c) */

void FUN_8033356c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  float fVar9;
  int *piVar10;
  undefined *puVar11;
  code *pcVar12;
  code *pcVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  uint uVar22;
  float fVar23;
  uint uVar24;
  float fVar25;
  int iVar26;
  int iVar27;
  double dVar28;
  double in_f28;
  double in_f29;
  double dVar29;
  double in_f30;
  double dVar30;
  double in_f31;
  double dVar31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar32;
  float local_110 [4];
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar32 = FUN_802559d8();
  piVar10 = (int *)((ulonglong)uVar32 >> 0x20);
  piVar17 = (int *)uVar32;
  iVar26 = *piVar17;
  local_98 = 0x43300000;
  iVar27 = *(int *)(iVar26 + 0x24);
  local_90 = 0x43300000;
  puVar11 = (undefined *)(**(code **)(*piVar10 + 0x18))(piVar10,iVar26);
  uVar2 = *(ushort *)(iVar27 + 0x9c);
  pcVar12 = (code *)(**(code **)(*piVar10 + 0x10))(piVar10,uVar2 & 0x800);
  pcVar13 = (code *)(**(code **)(*piVar10 + 0x14))(piVar10,uVar2 & 0x800);
  uStack_94 = (uint)*(char *)(iVar27 + 0x145);
  uStack_8c = (int)*(char *)(iVar27 + 0x146) ^ 0x80000000;
  iVar14 = *(int *)(*piVar17 + 0x3c);
  dVar31 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_98,uStack_94) ^ 0x80000000) - DOUBLE_80577d08));
  dVar30 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_90,(int)*(char *)(iVar27 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577d08));
  while ((iVar14 != 0 && (*(int *)(iVar14 + 0xc) != 1))) {
    uVar15 = (uint)*(ushort *)(*piVar17 + 0x42);
    for (iVar14 = *(int *)(iVar14 + uVar15); (iVar14 != 0 && (*(int *)(iVar14 + 0xc) != 1));
        iVar14 = *(int *)(iVar14 + uVar15)) {
    }
  }
  fVar5 = (float)piVar17[0x29] - *(float *)(iVar14 + 0xac);
  fVar6 = (float)piVar17[0x2a] - *(float *)(iVar14 + 0xb0);
  uVar15 = (uint)*(ushort *)(iVar26 + 0x50);
  fVar7 = (float)piVar17[0x2b] - *(float *)(iVar14 + 0xb4);
  if ((*(byte *)(iVar27 + 0x14e) & 0xc0) == 0x40) {
    dVar28 = (double)FLOAT_80577cf4;
  }
  else {
    dVar28 = (double)(float)((double)(CONCAT44(local_98,uVar15) ^ 0x80000000) - DOUBLE_80577d08);
    dVar29 = (double)(float)(1.0 / dVar28);
    dVar28 = -(dVar28 * dVar29 * dVar29 - (dVar29 + dVar29));
    uStack_94 = uVar15;
  }
  uStack_94 = uStack_94 ^ 0x80000000;
  iVar14 = 1;
  uVar24 = 0;
  if ((uVar2 & 0x800) != 0) {
    iVar14 = -1;
    uVar24 = uVar15;
  }
  iVar16 = (*pcVar12)(iVar26);
  uStack_8c = uVar24 ^ 0x80000000;
  FUN_80330f84(dVar31,dVar30,
               (double)(float)(dVar28 * (double)(float)((double)(CONCAT44(local_90,uVar24) ^
                                                                0x80000000) - DOUBLE_80577d08)),
               piVar10,local_110,(int)piVar17,param_4,iVar16,puVar11);
  bVar1 = (uVar2 & 0x800) == 0;
  uVar24 = uVar24 + iVar14;
  if (bVar1) {
    uStack_94 = uVar24 ^ 0x80000000;
    uVar8 = CONCAT44(local_98,uVar24);
    uVar24 = uVar24 + iVar14;
    local_c4 = (float)(dVar28 * (double)(float)((double)(uVar8 ^ 0x80000000) - DOUBLE_80577d08));
    local_e8 = local_110[0];
    local_e4 = local_110[1];
    local_e0 = local_110[2];
    local_dc = local_110[3];
    local_d8 = local_100;
    local_d4 = local_fc;
    local_d0 = local_f8;
    local_cc = local_f4;
    local_c8 = local_f0;
    local_110[0] = local_110[0] + fVar5;
    local_110[1] = local_110[1] + fVar6;
    local_110[2] = local_110[2] + fVar7;
    FUN_80331884(piVar10,param_3,(uint)*(byte *)(iVar27 + 0x14c),local_110,local_110,local_110 + 10,
                 param_4,(float *)piVar17[0x35]);
  }
  iVar16 = (*pcVar13)(iVar26,iVar16);
  uVar15 = (uint)bVar1;
  uVar22 = 0;
  dVar29 = DOUBLE_80577d08;
  while (uVar21 = uVar15, iVar16 != 0) {
    uStack_8c = uVar24 ^ 0x80000000;
    uVar15 = (int)(uVar21 + 1) % 3;
    FUN_80330f84(dVar31,dVar30,
                 (double)(float)(dVar28 * (double)(float)((double)(CONCAT44(local_90,uVar24) ^
                                                                  0x80000000) - dVar29)),piVar10,
                 local_110 + uVar15 * 10,(int)piVar17,param_4,iVar16,puVar11);
    FUN_80331884(piVar10,param_3,(uint)*(byte *)(iVar27 + 0x14c),local_110 + uVar22 * 10,
                 local_110 + uVar21 * 10,local_110 + uVar15 * 10,param_4,(float *)piVar17[0x35]);
    iVar16 = (*pcVar13)(iVar26,iVar16);
    uVar24 = uVar24 + iVar14;
    uVar22 = uVar21;
  }
  uVar15 = uVar21;
  if ((uVar2 & 0x800) != 0) {
    uStack_94 = uVar24 ^ 0x80000000;
    uVar8 = CONCAT44(local_98,uVar24);
    fVar4 = local_110[uVar21 * 10 + 1];
    fVar25 = local_110[uVar21 * 10 + 6];
    uVar15 = (int)(uVar21 + 1) % 3;
    fVar19 = local_110[uVar21 * 10 + 3];
    fVar18 = local_110[uVar21 * 10 + 4];
    fVar9 = local_110[uVar21 * 10 + 5];
    fVar23 = local_110[uVar21 * 10 + 7];
    fVar20 = local_110[uVar21 * 10 + 8];
    fVar3 = local_110[uVar21 * 10 + 2];
    local_110[uVar15 * 10] = local_110[uVar21 * 10] + fVar5;
    local_110[uVar15 * 10 + 1] = fVar4 + fVar6;
    local_110[uVar15 * 10 + 2] = fVar3 + fVar7;
    local_110[uVar15 * 10 + 3] = fVar19;
    local_110[uVar15 * 10 + 4] = fVar18;
    local_110[uVar15 * 10 + 5] = fVar9;
    local_110[uVar15 * 10 + 6] = fVar25;
    local_110[uVar15 * 10 + 7] = fVar23;
    local_110[uVar15 * 10 + 8] = fVar20;
    local_110[uVar15 * 10 + 9] =
         (float)(dVar28 * (double)(float)((double)(uVar8 ^ 0x80000000) - DOUBLE_80577d08));
    FUN_80331884(piVar10,param_3,(uint)*(byte *)(iVar27 + 0x14c),local_110 + uVar22 * 10,
                 local_110 + uVar21 * 10,local_110 + uVar15 * 10,param_4,(float *)piVar17[0x35]);
    uVar22 = uVar21;
  }
  FUN_80331884(piVar10,param_3,(uint)*(byte *)(iVar27 + 0x14c),local_110 + uVar22 * 10,
               local_110 + uVar15 * 10,local_110 + uVar15 * 10,param_4,(float *)piVar17[0x35]);
  FUN_80255a24();
  return;
}



// ===== 80333adc FUN_80333adc =====

/* WARNING: Removing unreachable block (ram,0x8033428c) */
/* WARNING: Removing unreachable block (ram,0x80334284) */
/* WARNING: Removing unreachable block (ram,0x8033427c) */
/* WARNING: Removing unreachable block (ram,0x80333afc) */
/* WARNING: Removing unreachable block (ram,0x80333af4) */
/* WARNING: Removing unreachable block (ram,0x80333aec) */

void FUN_80333adc(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  double in_f29;
  double dVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  undefined1 auStack_f0 [128];
  float local_68;
  uint uStack_64;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  uVar14 = FUN_802559f0();
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  piVar5 = (int *)uVar14;
  iVar10 = *(int *)(*piVar5 + 0x24);
  uVar9 = (uint)*(byte *)(iVar10 + 0x14c);
  if (2 < uVar9) {
    iVar4 = uVar9 + 1;
    *(BADSPACEBASE **)(auStack_f0 + iVar4 * -8 + 0x80) = register0x00000004;
    pfVar7 = &local_68 + iVar4 * -2;
    if (pfVar7 != (float *)0x0) {
      uStack_64 = uVar9 ^ 0x80000000;
      pfVar8 = &local_68 + iVar4 * -2 + 2;
      local_68 = 176.0;
      dVar12 = (double)CONCAT44(0x43300000,uStack_64);
      *pfVar7 = FLOAT_80577cf4;
      dVar13 = (double)FLOAT_80577d18;
      dVar11 = (double)(FLOAT_80577d14 / (float)(dVar12 - DOUBLE_80577d08));
      (&local_68)[iVar4 * -2 + 1] = FLOAT_80577cf0;
      dVar12 = DOUBLE_80577d08;
      for (uVar6 = 1; (int)uVar6 < (int)uVar9; uVar6 = uVar6 + 1) {
        uStack_64 = uVar6 ^ 0x80000000;
        local_68 = 176.0;
        FUN_802f0038((double)(float)(dVar13 * (double)(float)(dVar11 * (double)(float)((double)
                                                  CONCAT44(0x43300000,uStack_64) - dVar12))),
                     pfVar8 + 1,pfVar8);
        pfVar8 = pfVar8 + 2;
      }
      pfVar7[uVar9 * 2] = FLOAT_80577cf4;
      pfVar7[uVar9 * 2 + 1] = FLOAT_80577cf0;
      piVar5[0x35] = (int)pfVar7;
      bVar1 = *(byte *)(iVar10 + 0x14e);
      bVar2 = bVar1 & 7;
      if (bVar2 == 1) {
        FUN_80250e3c(1);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_803331b8(uVar3,piVar5,param_3,param_4);
        FUN_80250e3c(2);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_803331b8(uVar3,piVar5,param_3,param_4);
      }
      else if (((bVar1 & 7) == 0) || (2 < bVar2)) {
        FUN_80250e3c(1);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_80332eb8(uVar3,piVar5,param_3,param_4);
        FUN_80250e3c(2);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_80332eb8(uVar3,piVar5,param_3,param_4);
      }
      else {
        FUN_80250e3c(1);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_8033356c(uVar3,piVar5,param_3,param_4);
        FUN_80250e3c(2);
        if (param_5 != 0) {
          FUN_80250b74(0x98,0,8);
          uVar9 = param_4 & 1;
          iVar10 = 2;
          do {
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            DAT_cc008000 = FLOAT_80577cf0;
            if (uVar9 != 0) {
              DAT_cc008000 = FLOAT_80577cf0;
              DAT_cc008000 = FLOAT_80577cf0;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        FUN_8033356c(uVar3,piVar5,param_3,param_4);
      }
    }
  }
  FUN_80255a3c();
  return;
}



// ===== 803342b0 FUN_803342b0 =====

/* WARNING: Removing unreachable block (ram,0x80334c74) */
/* WARNING: Removing unreachable block (ram,0x8033482c) */
/* WARNING: Removing unreachable block (ram,0x8033487c) */
/* WARNING: Removing unreachable block (ram,0x8033483c) */
/* WARNING: Removing unreachable block (ram,0x80334838) */
/* WARNING: Removing unreachable block (ram,0x80334878) */
/* WARNING: Removing unreachable block (ram,0x803348ac) */
/* WARNING: Removing unreachable block (ram,0x80334844) */
/* WARNING: Removing unreachable block (ram,0x80334808) */
/* WARNING: Removing unreachable block (ram,0x803348a4) */
/* WARNING: Removing unreachable block (ram,0x80334804) */
/* WARNING: Removing unreachable block (ram,0x80334898) */
/* WARNING: Removing unreachable block (ram,0x803342c0) */
/* WARNING: Removing unreachable block (ram,0x803348a0) */

void FUN_803342b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  float fVar2;
  ushort uVar3;
  ushort uVar4;
  byte bVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  ushort *puVar16;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps31_1;
  undefined8 uVar19;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  undefined4 local_260;
  undefined4 local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  undefined4 local_230;
  undefined4 local_22c;
  float local_228;
  undefined4 local_224;
  undefined4 local_220;
  float local_21c [7];
  float local_200 [8];
  float local_1e0;
  float local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  float local_1d0;
  undefined4 local_1cc;
  float local_1c8;
  undefined4 local_1c4;
  float local_1c0;
  undefined4 local_1bc;
  float local_1b8;
  undefined4 local_1b4;
  float afStack_1b0 [2];
  float local_1a8;
  float local_198;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  int local_120 [2];
  float local_118;
  undefined4 local_108;
  undefined4 local_f8;
  float afStack_e8 [12];
  float afStack_b8 [21];
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  longlong local_48;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar19 = FUN_802559f8();
  piVar6 = (int *)((ulonglong)uVar19 >> 0x20);
  pfVar11 = (float *)uVar19;
  uVar3 = *(ushort *)(param_3 + 0x50);
  iVar12 = *(int *)(param_3 + 0x24);
  puVar16 = (ushort *)(iVar12 + 0x9c);
  if (uVar3 != 0) {
    local_150 = *pfVar11;
    local_14c = pfVar11[1];
    local_148 = pfVar11[2];
    local_144 = pfVar11[3];
    local_140 = pfVar11[4];
    local_13c = pfVar11[5];
    local_138 = pfVar11[6];
    local_134 = pfVar11[7];
    local_130 = pfVar11[8];
    local_12c = pfVar11[9];
    local_128 = pfVar11[10];
    local_124 = pfVar11[0xb];
    if (FLOAT_80577cf0 != pfVar11[0x22]) {
      FUN_80254460(local_200);
      iVar7 = (int)local_200[0];
      local_48 = (longlong)iVar7;
      if (iVar7 == 1) {
        local_124 = local_124 + pfVar11[0x22];
      }
      else if ((iVar7 < 1) && (-1 < iVar7)) {
        FUN_8023411c(pfVar11,pfVar11 + 0x23,&local_258);
        iVar7 = FUN_80320984(&local_258,&local_258);
        if (iVar7 == 0) {
          local_124 = local_124 + pfVar11[0x22];
        }
        else if (local_250 < FLOAT_80577cf0) {
          fVar2 = pfVar11[0x22];
          local_144 = local_144 - local_258 * fVar2;
          local_134 = local_134 - local_254 * fVar2;
          local_124 = local_124 - local_250 * fVar2;
        }
        else {
          fVar2 = pfVar11[0x22];
          local_144 = local_144 + local_258 * fVar2;
          local_134 = local_134 + local_254 * fVar2;
          local_124 = local_124 + local_250 * fVar2;
        }
      }
    }
    FUN_80327b38(local_120,(int)&local_150,param_3);
    local_260 = local_108;
    local_264 = local_118;
    local_25c = local_f8;
    FUN_802f031c(&local_64,afStack_b8,&local_264);
    FUN_80334c94(&local_228,piVar6,(int)puVar16,(int)local_120);
    fVar2 = FLOAT_80577cf4;
    for (iVar7 = *(int *)(param_3 + 0x3c); (iVar7 != 0 && (fVar2 < *(float *)(iVar7 + 0xcc)));
        iVar7 = *(int *)(iVar7 + (uint)*(ushort *)(param_3 + 0x42))) {
      *(float *)(iVar7 + 0xcc) = local_228;
      *(undefined4 *)(iVar7 + 0xd0) = local_224;
      *(undefined4 *)(iVar7 + 0xd4) = local_220;
    }
    uVar4 = *puVar16;
    local_180 = *pfVar11;
    local_17c = pfVar11[1];
    uVar13 = (int)~(*(byte *)(iVar12 + 0x149) - 2 | 2 - *(byte *)(iVar12 + 0x149)) >> 0x1f & 2;
    local_178 = pfVar11[2];
    local_174 = pfVar11[3];
    uVar14 = uVar4 & 0x800;
    local_170 = pfVar11[4];
    local_16c = pfVar11[5];
    local_168 = pfVar11[6];
    local_164 = pfVar11[7];
    local_160 = pfVar11[8];
    local_15c = pfVar11[9];
    local_158 = pfVar11[10];
    local_154 = pfVar11[0xb];
    if (FLOAT_80577cf0 != pfVar11[0x22]) {
      FUN_80254460(local_21c);
      iVar7 = (int)local_21c[0];
      local_48 = (longlong)iVar7;
      if (iVar7 == 1) {
        local_154 = local_154 + pfVar11[0x22];
      }
      else if ((iVar7 < 1) && (-1 < iVar7)) {
        FUN_8023411c(pfVar11,pfVar11 + 0x23,&local_270);
        iVar7 = FUN_80320984(&local_270,&local_270);
        if (iVar7 == 0) {
          local_154 = local_154 + pfVar11[0x22];
        }
        else if (local_268 < FLOAT_80577cf0) {
          fVar2 = pfVar11[0x22];
          local_174 = local_174 - local_270 * fVar2;
          local_164 = local_164 - local_26c * fVar2;
          local_154 = local_154 - local_268 * fVar2;
        }
        else {
          fVar2 = pfVar11[0x22];
          local_174 = local_174 + local_270 * fVar2;
          local_164 = local_164 + local_26c * fVar2;
          local_154 = local_154 + local_268 * fVar2;
        }
      }
    }
    FUN_802337a0(&local_180,afStack_e8,&local_180);
    if (uVar13 != 0) {
      iVar7 = FUN_8023386c(&local_180,afStack_1b0);
      if (iVar7 == 0) {
        local_24c = FLOAT_80577cf0;
        local_248 = FLOAT_80577cf0;
        local_244 = FLOAT_80577cf4;
        local_58 = FLOAT_80577cf0;
        local_54 = FLOAT_80577cf0;
        local_50 = FLOAT_80577cf4;
      }
      else {
        local_23c = local_198;
        local_240 = local_1a8;
        local_238 = local_188;
        local_58 = local_1a8;
        local_54 = local_198;
        local_50 = local_188;
      }
    }
    if ((((*(byte *)(iVar12 + 0x14e) & 7) == 1) && (uVar3 < 3)) ||
       (((*(byte *)(iVar12 + 0x14e) & 7) == 0 && (uVar3 < 2)))) {
      pcVar8 = (code *)(**(code **)(*piVar6 + 0x18))(piVar6,param_3);
      pcVar9 = (code *)(**(code **)(*piVar6 + 0x10))(piVar6,uVar14);
      pcVar10 = (code *)(**(code **)(*piVar6 + 0x14))(piVar6,uVar14);
      iVar12 = (*pcVar9)(param_3);
      if (iVar12 != 0) {
        dVar18 = (double)FLOAT_80577ce8;
        for (; iVar12 != 0; iVar12 = (*pcVar10)(param_3,iVar12)) {
          (*pcVar8)(&local_234,local_120,iVar12);
          if (uVar13 == 0) {
            FUN_80234484(&local_234,(float *)(iVar12 + 0xcc),&local_288);
          }
          else {
            FUN_80234484(&local_234,&local_58,&local_288);
          }
          dVar17 = (double)local_288 * (double)local_288 + (double)local_284 * (double)local_284 +
                   (double)local_280 * (double)local_280;
          if (dVar18 <= dVar17) {
            dVar17 = FUN_802eff54(dVar17);
            local_288 = (float)((double)local_288 * dVar17);
            local_284 = (float)((double)local_284 * dVar17);
            local_280 = (float)((double)local_280 * dVar17);
          }
          else {
            local_288 = local_64;
            local_284 = local_60;
            local_280 = local_5c;
          }
          FUN_80234484(&local_288,&local_234,&local_27c);
          dVar17 = (double)local_27c * (double)local_27c + (double)local_278 * (double)local_278 +
                   (double)local_274 * (double)local_274;
          if (dVar18 <= dVar17) {
            dVar17 = FUN_802eff54(dVar17);
            local_27c = (float)((double)local_27c * dVar17);
            local_278 = (float)((double)local_278 * dVar17);
            local_274 = (float)((double)local_274 * dVar17);
          }
          *(float *)(iVar12 + 0xcc) = local_27c;
          *(float *)(iVar12 + 0xd0) = local_278;
          *(float *)(iVar12 + 0xd4) = local_274;
          local_1b4 = *(undefined4 *)(iVar12 + 0xb4);
          local_1c4 = *(undefined4 *)(iVar12 + 0xb0);
          local_1d4 = *(undefined4 *)(iVar12 + 0xac);
          local_1dc = local_234;
          local_1e0 = local_288;
          local_1d8 = local_27c;
          local_1d0 = local_284;
          local_1cc = local_230;
          local_1c8 = local_278;
          local_1c0 = local_280;
          local_1bc = local_22c;
          local_1b8 = local_274;
        }
      }
    }
    else {
      FUN_80325f9c((int)piVar6,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),(int)pfVar11);
      FUN_80250e00(0,1,1);
      FUN_8024f870();
      FUN_8024f27c(9,1);
      if (*(char *)(piVar6 + 0x30) != '\0') {
        FUN_8024f27c(0xd,1);
      }
      FUN_8024f8a4(0,9,1,4,0);
      FUN_8024f8a4(0,0xd,1,4,0);
      FUN_80254548(0);
      FUN_802544a0(&local_180,0);
      uVar13 = -(uVar4 >> 0xb & 1) & 4 | uVar13 | -(uint)*(byte *)(piVar6 + 0x30) >> 0x1f;
      pcVar8 = (code *)(**(code **)(*piVar6 + 0x10))(piVar6,*puVar16 & 0x800);
      iVar7 = (*pcVar8)(param_3);
      FUN_80326730(piVar6,iVar7,puVar16,(int)pfVar11,1);
      uVar15 = (uint)*(byte *)(iVar12 + 0x14d);
      if (uVar15 == 0) {
        uVar15 = 1;
      }
      if (DAT_80571e38 == '\0') {
        DAT_80570610 = FLOAT_80577cf4;
        DAT_80570614 = FLOAT_80577cf0;
        DAT_80570618 = FLOAT_80577cf0;
        DAT_80571e38 = '\x01';
      }
      if (DAT_80571e39 == '\0') {
        DAT_8057061c = FLOAT_80577d04;
        DAT_80570620 = FLOAT_80577cf0;
        DAT_80570624 = FLOAT_80577cf0;
        DAT_80571e39 = '\x01';
      }
      if (DAT_80571e3a == '\0') {
        DAT_80570628 = FLOAT_80577cf0;
        DAT_8057062c = FLOAT_80577cf0;
        DAT_80570630 = FLOAT_80577cf4;
        DAT_80571e3a = '\x01';
      }
      if (DAT_80571e3b == '\0') {
        DAT_80570634 = FLOAT_80577cf0;
        DAT_80570638 = FLOAT_80577cf0;
        DAT_8057063c = FLOAT_80577d04;
        DAT_80571e3b = '\x01';
      }
      if (*(char *)(iVar12 + 0x149) == '\x03') {
        iVar12 = 0;
        if (((*puVar16 & 8) != 0) ||
           (*(char *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar7 + 200) + 0x20) + 0xbc) + 0x20) +
                     0xc064) == '\0')) {
          iVar12 = 1;
        }
        FUN_80333adc(piVar6,local_120,uVar15,uVar13,iVar12);
      }
      else {
        bVar1 = *(byte *)(*(int *)(local_120[0] + 0x24) + 0x14e);
        bVar5 = bVar1 & 7;
        if (bVar5 == 1) {
          FUN_803324f0(piVar6,local_120,uVar15,uVar13,&DAT_80570610,&DAT_8057061c);
        }
        else if (((bVar1 & 7) == 0) || (2 < bVar5)) {
          FUN_80332188(piVar6,local_120,uVar15,uVar13,&DAT_80570610,&DAT_8057061c);
        }
        else {
          FUN_80332910(piVar6,local_120,uVar15,uVar13,&DAT_80570610,&DAT_8057061c);
        }
        if (*(char *)(iVar12 + 0x149) == '\x01') {
          bVar1 = *(byte *)(*(int *)(local_120[0] + 0x24) + 0x14e);
          bVar5 = bVar1 & 7;
          if (bVar5 == 1) {
            FUN_803324f0(piVar6,local_120,uVar15,uVar13,&DAT_80570628,&DAT_80570634);
          }
          else if (((bVar1 & 7) == 0) || (2 < bVar5)) {
            FUN_80332188(piVar6,local_120,uVar15,uVar13,&DAT_80570628,&DAT_80570634);
          }
          else {
            FUN_80332910(piVar6,local_120,uVar15,uVar13,&DAT_80570628,&DAT_80570634);
          }
        }
      }
    }
  }
  FUN_80255a44();
  return;
}



// ===== 80334c94 FUN_80334c94 =====

/* WARNING: Removing unreachable block (ram,0x80334ef8) */
/* WARNING: Removing unreachable block (ram,0x80334ef0) */
/* WARNING: Removing unreachable block (ram,0x80334eec) */
/* WARNING: Removing unreachable block (ram,0x80334ee0) */
/* WARNING: Removing unreachable block (ram,0x80334eb8) */
/* WARNING: Removing unreachable block (ram,0x80334eb4) */
/* WARNING: Removing unreachable block (ram,0x80334de0) */
/* WARNING: Removing unreachable block (ram,0x80334dd4) */
/* WARNING: Removing unreachable block (ram,0x80334dd0) */
/* WARNING: Removing unreachable block (ram,0x80334dcc) */
/* WARNING: Removing unreachable block (ram,0x80334dc0) */
/* WARNING: Removing unreachable block (ram,0x80334db8) */
/* WARNING: Removing unreachable block (ram,0x80334dac) */
/* WARNING: Removing unreachable block (ram,0x80334da8) */
/* WARNING: Removing unreachable block (ram,0x80334da4) */
/* WARNING: Removing unreachable block (ram,0x80334d94) */
/* WARNING: Removing unreachable block (ram,0x80334d8c) */

void FUN_80334c94(float *param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  float local_18;
  float local_14;
  float local_10;
  
  if (*(char *)(param_3 + 0xae) == '\a') {
    switch(*(byte *)(param_3 + 0xb2) & 0x38) {
    default:
      fVar1 = *(float *)(param_4 + 0x8c);
      fVar2 = *(float *)(param_4 + 0x7c);
      *param_1 = *(float *)(param_4 + 0x6c);
      param_1[1] = fVar2;
      param_1[2] = fVar1;
      break;
    case 8:
      fVar1 = *(float *)(param_4 + 0x88);
      fVar2 = *(float *)(param_4 + 0x78);
      *param_1 = *(float *)(param_4 + 0x68);
      param_1[1] = fVar2;
      param_1[2] = fVar1;
      break;
    case 0x10:
      fVar1 = *(float *)(param_4 + 0x90);
      fVar2 = *(float *)(param_4 + 0x80);
      *param_1 = *(float *)(param_4 + 0x70);
      param_1[1] = fVar2;
      param_1[2] = fVar1;
      break;
    case 0x18:
      fVar1 = *(float *)(param_4 + 0x7c);
      fVar2 = *(float *)(param_4 + 0x78);
      fVar3 = *(float *)(param_4 + 0x8c);
      fVar4 = *(float *)(param_4 + 0x88);
      fVar5 = *(float *)(param_4 + 0x80);
      fVar6 = *(float *)(param_4 + 0x90);
      *param_1 = *(float *)(param_4 + 0x68) + *(float *)(param_4 + 0x6c) +
                 *(float *)(param_4 + 0x70);
      param_1[1] = fVar2 + fVar1 + fVar5;
      param_1[2] = fVar4 + fVar3 + fVar6;
    }
  }
  else {
    switch(*(byte *)(param_3 + 0xb2) & 0x38) {
    default:
      fVar1 = *(float *)(param_4 + 0x9c);
      fVar2 = *(float *)(param_4 + 0xa0);
      *param_1 = *(float *)(param_4 + 0x98);
      param_1[1] = fVar1;
      param_1[2] = fVar2;
      return;
    case 8:
      FUN_802f031c(param_1,(float *)(param_4 + 8),(float *)&DAT_805705b0);
      FUN_802f031c(param_1,(float *)(param_4 + 0x68),param_1);
      break;
    case 0x10:
      FUN_802f031c(param_1,(float *)(param_4 + 8),(float *)&DAT_805705c8);
      FUN_802f031c(param_1,(float *)(param_4 + 0x68),param_1);
      break;
    case 0x18:
      local_18 = FLOAT_80577cf4;
      local_14 = FLOAT_80577cf4;
      local_10 = FLOAT_80577cf4;
      FUN_802f031c(param_1,(float *)(param_4 + 8),&local_18);
      FUN_802f031c(param_1,(float *)(param_4 + 0x68),param_1);
    }
  }
  dVar7 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if ((double)FLOAT_80577ce8 <= dVar7) {
    dVar7 = FUN_802eff54(dVar7);
    *param_1 = (float)((double)*param_1 * dVar7);
    param_1[1] = (float)((double)param_1[1] * dVar7);
    param_1[2] = (float)((double)param_1[2] * dVar7);
  }
  else {
    fVar1 = *(float *)(param_4 + 0x9c);
    fVar2 = *(float *)(param_4 + 0xa0);
    *param_1 = *(float *)(param_4 + 0x98);
    param_1[1] = fVar1;
    param_1[2] = fVar2;
  }
  return;
}



// ===== 80334fe8 FUN_80334fe8 =====

/* WARNING: Removing unreachable block (ram,0x803350c4) */
/* WARNING: Removing unreachable block (ram,0x803350bc) */
/* WARNING: Removing unreachable block (ram,0x803350b8) */
/* WARNING: Removing unreachable block (ram,0x803350ac) */
/* WARNING: Removing unreachable block (ram,0x80335084) */
/* WARNING: Removing unreachable block (ram,0x80335080) */
/* WARNING: Removing unreachable block (ram,0x8033507c) */
/* WARNING: Removing unreachable block (ram,0x80335074) */
/* WARNING: Removing unreachable block (ram,0x80335070) */
/* WARNING: Removing unreachable block (ram,0x8033506c) */
/* WARNING: Removing unreachable block (ram,0x80335064) */
/* WARNING: Removing unreachable block (ram,0x80335060) */
/* WARNING: Removing unreachable block (ram,0x80335058) */
/* WARNING: Removing unreachable block (ram,0x80335050) */
/* WARNING: Removing unreachable block (ram,0x8033504c) */
/* WARNING: Removing unreachable block (ram,0x80335048) */
/* WARNING: Removing unreachable block (ram,0x80335040) */
/* WARNING: Removing unreachable block (ram,0x8033503c) */

void FUN_80334fe8(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  
  for (iVar3 = *(int *)(param_3 + (uint)*(ushort *)(*param_2 + 0x42) + 4);
      (iVar3 != 0 && (*(int *)(iVar3 + 0xc) != 1));
      iVar3 = *(int *)(iVar3 + (uint)*(ushort *)(*param_2 + 0x42) + 4)) {
  }
  if (iVar3 == 0) {
    fVar1 = *(float *)(param_3 + 0xb0);
    fVar2 = (float)param_2[0x2a];
    *param_1 = *(float *)(param_3 + 0xac) - (float)param_2[0x29];
    param_1[1] = fVar1 - fVar2;
    param_1[2] = *(float *)(param_3 + 0xb4) - (float)param_2[0x2b];
  }
  else {
    fVar1 = *(float *)(param_3 + 0xb0);
    fVar2 = *(float *)(iVar3 + 0xb0);
    *param_1 = *(float *)(param_3 + 0xac) - *(float *)(iVar3 + 0xac);
    param_1[1] = fVar1 - fVar2;
    param_1[2] = *(float *)(param_3 + 0xb4) - *(float *)(iVar3 + 0xb4);
  }
  dVar4 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if ((double)FLOAT_80577ce8 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    *param_1 = (float)((double)*param_1 * dVar4);
    param_1[1] = (float)((double)param_1[1] * dVar4);
    param_1[2] = (float)((double)param_1[2] * dVar4);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}



// ===== 80335100 FUN_80335100 =====

/* WARNING: Removing unreachable block (ram,0x80335324) */
/* WARNING: Removing unreachable block (ram,0x8033531c) */
/* WARNING: Removing unreachable block (ram,0x80335318) */
/* WARNING: Removing unreachable block (ram,0x8033530c) */
/* WARNING: Removing unreachable block (ram,0x803352e8) */
/* WARNING: Removing unreachable block (ram,0x803352e4) */
/* WARNING: Removing unreachable block (ram,0x803352e0) */
/* WARNING: Removing unreachable block (ram,0x803352d8) */
/* WARNING: Removing unreachable block (ram,0x803352d4) */
/* WARNING: Removing unreachable block (ram,0x803352d0) */
/* WARNING: Removing unreachable block (ram,0x803352c4) */
/* WARNING: Removing unreachable block (ram,0x803352c0) */
/* WARNING: Removing unreachable block (ram,0x80335298) */
/* WARNING: Removing unreachable block (ram,0x80335290) */
/* WARNING: Removing unreachable block (ram,0x8033528c) */
/* WARNING: Removing unreachable block (ram,0x80335280) */
/* WARNING: Removing unreachable block (ram,0x8033525c) */
/* WARNING: Removing unreachable block (ram,0x80335258) */
/* WARNING: Removing unreachable block (ram,0x80335254) */
/* WARNING: Removing unreachable block (ram,0x8033524c) */
/* WARNING: Removing unreachable block (ram,0x80335248) */
/* WARNING: Removing unreachable block (ram,0x80335244) */
/* WARNING: Removing unreachable block (ram,0x80335238) */
/* WARNING: Removing unreachable block (ram,0x80335234) */
/* WARNING: Removing unreachable block (ram,0x803351f4) */
/* WARNING: Removing unreachable block (ram,0x803351ec) */
/* WARNING: Removing unreachable block (ram,0x803351e8) */
/* WARNING: Removing unreachable block (ram,0x803351dc) */
/* WARNING: Removing unreachable block (ram,0x803351b8) */
/* WARNING: Removing unreachable block (ram,0x803351b4) */
/* WARNING: Removing unreachable block (ram,0x803351b0) */
/* WARNING: Removing unreachable block (ram,0x803351a8) */
/* WARNING: Removing unreachable block (ram,0x803351a4) */
/* WARNING: Removing unreachable block (ram,0x803351a0) */
/* WARNING: Removing unreachable block (ram,0x80335194) */
/* WARNING: Removing unreachable block (ram,0x80335190) */

void FUN_80335100(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar5 = (uint)*(ushort *)(*param_2 + 0x42);
  for (iVar4 = *(int *)(param_3 + uVar5); (iVar4 != 0 && (*(int *)(iVar4 + 0xc) != 1));
      iVar4 = *(int *)(iVar4 + uVar5)) {
  }
  for (iVar6 = *(int *)(param_3 + uVar5 + 4); (iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1));
      iVar6 = *(int *)(iVar6 + uVar5 + 4)) {
  }
  local_24 = FLOAT_80577cf0;
  local_20 = FLOAT_80577cf0;
  local_1c = FLOAT_80577cf0;
  if (iVar4 != 0) {
    fVar1 = *(float *)(iVar4 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar4 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar4 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577ce8 <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_24 = (float)((double)fVar1 * dVar7);
      local_20 = (float)((double)fVar2 * dVar7);
      local_1c = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  local_30 = FLOAT_80577cf0;
  local_2c = FLOAT_80577cf0;
  local_28 = FLOAT_80577cf0;
  if (iVar6 != 0) {
    fVar1 = *(float *)(iVar6 + 0xac) - *(float *)(param_3 + 0xac);
    fVar2 = *(float *)(iVar6 + 0xb0) - *(float *)(param_3 + 0xb0);
    fVar3 = *(float *)(iVar6 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar8 = (double)fVar1;
    dVar7 = (double)fVar2;
    dVar9 = (double)fVar3;
    dVar7 = dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9;
    if ((double)FLOAT_80577ce8 <= dVar7) {
      dVar7 = FUN_802eff54(dVar7);
      local_30 = (float)((double)fVar1 * dVar7);
      local_2c = (float)((double)fVar2 * dVar7);
      local_28 = (float)((double)fVar3 * dVar7);
    }
    else {
    }
  }
  dVar7 = (double)FLOAT_80577ce8;
  *param_1 = local_24 - local_30;
  param_1[1] = local_20 - local_2c;
  param_1[2] = local_1c - local_28;
  dVar8 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar7 <= dVar8) {
    dVar7 = FUN_802eff54(dVar8);
    *param_1 = (float)((double)*param_1 * dVar7);
    param_1[1] = (float)((double)param_1[1] * dVar7);
    param_1[2] = (float)((double)param_1[2] * dVar7);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}



// ===== 80335368 FUN_80335368 =====

/* WARNING: Removing unreachable block (ram,0x803355d4) */
/* WARNING: Removing unreachable block (ram,0x803355cc) */
/* WARNING: Removing unreachable block (ram,0x803355c8) */
/* WARNING: Removing unreachable block (ram,0x803355bc) */
/* WARNING: Removing unreachable block (ram,0x80335598) */
/* WARNING: Removing unreachable block (ram,0x80335594) */
/* WARNING: Removing unreachable block (ram,0x80335590) */
/* WARNING: Removing unreachable block (ram,0x80335588) */
/* WARNING: Removing unreachable block (ram,0x80335584) */
/* WARNING: Removing unreachable block (ram,0x80335580) */
/* WARNING: Removing unreachable block (ram,0x80335574) */
/* WARNING: Removing unreachable block (ram,0x80335570) */
/* WARNING: Removing unreachable block (ram,0x80335548) */
/* WARNING: Removing unreachable block (ram,0x80335540) */
/* WARNING: Removing unreachable block (ram,0x8033553c) */
/* WARNING: Removing unreachable block (ram,0x80335530) */
/* WARNING: Removing unreachable block (ram,0x8033550c) */
/* WARNING: Removing unreachable block (ram,0x80335508) */
/* WARNING: Removing unreachable block (ram,0x80335504) */
/* WARNING: Removing unreachable block (ram,0x803354fc) */
/* WARNING: Removing unreachable block (ram,0x803354f8) */
/* WARNING: Removing unreachable block (ram,0x803354f4) */
/* WARNING: Removing unreachable block (ram,0x803354e8) */
/* WARNING: Removing unreachable block (ram,0x803354e4) */
/* WARNING: Removing unreachable block (ram,0x803354bc) */
/* WARNING: Removing unreachable block (ram,0x803354b4) */
/* WARNING: Removing unreachable block (ram,0x803354b0) */
/* WARNING: Removing unreachable block (ram,0x803354a4) */
/* WARNING: Removing unreachable block (ram,0x80335480) */
/* WARNING: Removing unreachable block (ram,0x8033547c) */
/* WARNING: Removing unreachable block (ram,0x80335478) */
/* WARNING: Removing unreachable block (ram,0x80335470) */
/* WARNING: Removing unreachable block (ram,0x8033546c) */
/* WARNING: Removing unreachable block (ram,0x80335468) */
/* WARNING: Removing unreachable block (ram,0x8033545c) */
/* WARNING: Removing unreachable block (ram,0x80335458) */

void FUN_80335368(float *param_1,int *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  iVar5 = *param_2;
  uVar4 = (uint)*(ushort *)(iVar5 + 0x42);
  for (iVar6 = *(int *)(param_3 + uVar4); (iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1));
      iVar6 = *(int *)(iVar6 + uVar4)) {
  }
  if (iVar6 == 0) {
    iVar6 = *(int *)(iVar5 + 0x3c);
    while ((iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1))) {
      for (iVar6 = *(int *)(iVar6 + (uint)*(ushort *)(iVar5 + 0x42));
          (iVar6 != 0 && (*(int *)(iVar6 + 0xc) != 1));
          iVar6 = *(int *)(iVar6 + (uint)*(ushort *)(iVar5 + 0x42))) {
      }
    }
  }
  for (iVar7 = *(int *)(param_3 + uVar4 + 4); (iVar7 != 0 && (*(int *)(iVar7 + 0xc) != 1));
      iVar7 = *(int *)(iVar7 + uVar4 + 4)) {
  }
  if (iVar7 == 0) {
    for (iVar7 = *(int *)(iVar5 + 0x38); (iVar7 != 0 && (*(int *)(iVar7 + 0xc) != 1));
        iVar7 = *(int *)(iVar7 + (uint)*(ushort *)(iVar5 + 0x42) + 4)) {
    }
  }
  fVar1 = *(float *)(iVar6 + 0xac) - *(float *)(param_3 + 0xac);
  fVar2 = *(float *)(iVar6 + 0xb0) - *(float *)(param_3 + 0xb0);
  fVar3 = *(float *)(iVar6 + 0xb4) - *(float *)(param_3 + 0xb4);
  dVar9 = (double)fVar1;
  dVar8 = (double)fVar2;
  dVar10 = (double)fVar3;
  dVar8 = dVar9 * dVar9 + dVar8 * dVar8 + dVar10 * dVar10;
  if ((double)FLOAT_80577ce8 <= dVar8) {
    dVar8 = FUN_802eff54(dVar8);
    local_24 = (float)((double)fVar1 * dVar8);
    local_20 = (float)((double)fVar2 * dVar8);
    local_1c = (float)((double)fVar3 * dVar8);
  }
  else {
    local_24 = FLOAT_80577cf0;
    local_20 = FLOAT_80577cf0;
    local_1c = FLOAT_80577cf0;
  }
  fVar1 = *(float *)(iVar7 + 0xac) - *(float *)(param_3 + 0xac);
  fVar2 = *(float *)(iVar7 + 0xb0) - *(float *)(param_3 + 0xb0);
  fVar3 = *(float *)(iVar7 + 0xb4) - *(float *)(param_3 + 0xb4);
  dVar9 = (double)fVar1;
  dVar8 = (double)fVar2;
  dVar10 = (double)fVar3;
  dVar8 = dVar9 * dVar9 + dVar8 * dVar8 + dVar10 * dVar10;
  if ((double)FLOAT_80577ce8 <= dVar8) {
    dVar8 = FUN_802eff54(dVar8);
    local_30 = (float)((double)fVar1 * dVar8);
    local_2c = (float)((double)fVar2 * dVar8);
    local_28 = (float)((double)fVar3 * dVar8);
  }
  else {
    local_30 = FLOAT_80577cf0;
    local_2c = FLOAT_80577cf0;
    local_28 = FLOAT_80577cf0;
  }
  dVar8 = (double)FLOAT_80577ce8;
  *param_1 = local_24 - local_30;
  param_1[1] = local_20 - local_2c;
  param_1[2] = local_1c - local_28;
  dVar9 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar8 <= dVar9) {
    dVar8 = FUN_802eff54(dVar9);
    *param_1 = (float)((double)*param_1 * dVar8);
    param_1[1] = (float)((double)param_1[1] * dVar8);
    param_1[2] = (float)((double)param_1[2] * dVar8);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}



// ===== 80335618 FUN_80335618 =====

/* WARNING: Removing unreachable block (ram,0x803357f0) */
/* WARNING: Removing unreachable block (ram,0x803357e8) */
/* WARNING: Removing unreachable block (ram,0x803357e4) */
/* WARNING: Removing unreachable block (ram,0x803357d8) */
/* WARNING: Removing unreachable block (ram,0x803357b4) */
/* WARNING: Removing unreachable block (ram,0x803357b0) */
/* WARNING: Removing unreachable block (ram,0x803357ac) */
/* WARNING: Removing unreachable block (ram,0x803357a4) */
/* WARNING: Removing unreachable block (ram,0x803357a0) */
/* WARNING: Removing unreachable block (ram,0x8033579c) */
/* WARNING: Removing unreachable block (ram,0x80335790) */
/* WARNING: Removing unreachable block (ram,0x8033578c) */
/* WARNING: Removing unreachable block (ram,0x80335788) */
/* WARNING: Removing unreachable block (ram,0x80335780) */
/* WARNING: Removing unreachable block (ram,0x8033577c) */
/* WARNING: Removing unreachable block (ram,0x80335774) */
/* WARNING: Removing unreachable block (ram,0x80335754) */
/* WARNING: Removing unreachable block (ram,0x80335750) */
/* WARNING: Removing unreachable block (ram,0x8033574c) */
/* WARNING: Removing unreachable block (ram,0x80335744) */
/* WARNING: Removing unreachable block (ram,0x80335740) */
/* WARNING: Removing unreachable block (ram,0x8033573c) */
/* WARNING: Removing unreachable block (ram,0x80335734) */
/* WARNING: Removing unreachable block (ram,0x80335730) */
/* WARNING: Removing unreachable block (ram,0x80335728) */
/* WARNING: Removing unreachable block (ram,0x80335720) */
/* WARNING: Removing unreachable block (ram,0x8033571c) */
/* WARNING: Removing unreachable block (ram,0x80335718) */
/* WARNING: Removing unreachable block (ram,0x80335710) */
/* WARNING: Removing unreachable block (ram,0x8033570c) */
/* WARNING: Removing unreachable block (ram,0x80335700) */
/* WARNING: Removing unreachable block (ram,0x803356f8) */
/* WARNING: Removing unreachable block (ram,0x803356f4) */
/* WARNING: Removing unreachable block (ram,0x803356ec) */
/* WARNING: Removing unreachable block (ram,0x803356d0) */
/* WARNING: Removing unreachable block (ram,0x803356cc) */
/* WARNING: Removing unreachable block (ram,0x803356c8) */
/* WARNING: Removing unreachable block (ram,0x803356c0) */
/* WARNING: Removing unreachable block (ram,0x803356bc) */
/* WARNING: Removing unreachable block (ram,0x803356b8) */
/* WARNING: Removing unreachable block (ram,0x803356ac) */
/* WARNING: Removing unreachable block (ram,0x803356a8) */

void FUN_80335618(float *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  uVar2 = (uint)*(ushort *)(*param_2 + 0x42);
  for (iVar1 = *(int *)(param_3 + uVar2); (iVar1 != 0 && (*(int *)(iVar1 + 0xc) != 1));
      iVar1 = *(int *)(iVar1 + uVar2)) {
  }
  for (iVar3 = *(int *)(param_3 + uVar2 + 4); (iVar3 != 0 && (*(int *)(iVar3 + 0xc) != 1));
      iVar3 = *(int *)(iVar3 + uVar2 + 4)) {
  }
  local_1c = FLOAT_80577cf0;
  local_18 = FLOAT_80577cf0;
  local_14 = FLOAT_80577cf0;
  if (iVar1 != 0) {
    local_1c = *(float *)(iVar1 + 0xac) - *(float *)(param_3 + 0xac);
    local_18 = *(float *)(iVar1 + 0xb0) - *(float *)(param_3 + 0xb0);
    local_14 = *(float *)(iVar1 + 0xb4) - *(float *)(param_3 + 0xb4);
    dVar4 = (double)local_1c * (double)local_1c + (double)local_18 * (double)local_18 +
            (double)local_14 * (double)local_14;
    if ((double)FLOAT_80577ce8 <= dVar4) {
      dVar4 = FUN_802eff54(dVar4);
      local_1c = (float)((double)local_1c * dVar4);
      local_18 = (float)((double)local_18 * dVar4);
      local_14 = (float)((double)local_14 * dVar4);
    }
  }
  if (iVar3 == 0) {
    local_28 = (float)param_2[0x29] - *(float *)(param_3 + 0xac);
    local_24 = (float)param_2[0x2a] - *(float *)(param_3 + 0xb0);
    local_20 = (float)param_2[0x2b] - *(float *)(param_3 + 0xb4);
  }
  else {
    local_28 = *(float *)(iVar3 + 0xac) - *(float *)(param_3 + 0xac);
    local_24 = *(float *)(iVar3 + 0xb0) - *(float *)(param_3 + 0xb0);
    local_20 = *(float *)(iVar3 + 0xb4) - *(float *)(param_3 + 0xb4);
  }
  dVar4 = (double)local_28 * (double)local_28 + (double)local_24 * (double)local_24 +
          (double)local_20 * (double)local_20;
  if ((double)FLOAT_80577ce8 <= dVar4) {
    dVar4 = FUN_802eff54(dVar4);
    local_28 = (float)((double)local_28 * dVar4);
    local_24 = (float)((double)local_24 * dVar4);
    local_20 = (float)((double)local_20 * dVar4);
  }
  dVar4 = (double)FLOAT_80577ce8;
  *param_1 = local_1c - local_28;
  param_1[1] = local_18 - local_24;
  param_1[2] = local_14 - local_20;
  dVar5 = (double)*param_1 * (double)*param_1 + (double)param_1[1] * (double)param_1[1] +
          (double)param_1[2] * (double)param_1[2];
  if (dVar4 <= dVar5) {
    dVar4 = FUN_802eff54(dVar5);
    *param_1 = (float)((double)*param_1 * dVar4);
    param_1[1] = (float)((double)param_1[1] * dVar4);
    param_1[2] = (float)((double)param_1[2] * dVar4);
  }
  else {
    *param_1 = (float)param_2[0x26];
    param_1[1] = (float)param_2[0x27];
    param_1[2] = (float)param_2[0x28];
  }
  return;
}



// ===== 80335834 FUN_80335834 =====

void FUN_80335834(int *param_1,int *param_2)

{
  *param_1 = *(int *)(*param_2 + 4) + *param_2 + 0xc;
  return;
}



// ===== 8033584c FUN_8033584c =====

int FUN_8033584c(int *param_1)

{
  return *param_1 + 0x10;
}



// ===== 80335858 FUN_80335858 =====

void FUN_80335858(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  uVar1 = param_2[1];
  *(undefined4 *)(iVar2 + 0x18) = *param_2;
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  return;
}



