// ===== 800622f8 FUN_800622f8 =====

void FUN_800622f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11,int *param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  ushort *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 extraout_f1;
  double dVar13;
  undefined8 uVar14;
  
  uVar14 = FUN_80255a00();
  piVar5 = (int *)((ulonglong)uVar14 >> 0x20);
  iVar10 = (int)uVar14;
  iVar6 = FUN_8007dad4(iVar10);
  iVar12 = *(int *)(iVar6 + 8);
  iVar6 = FUN_8007dad4(iVar10);
  iVar11 = *(int *)(iVar6 + 0xc);
  FUN_8000443c((int)(piVar5 + 0x27),0,4);
  uVar14 = FUN_80064ac8((int)piVar5);
  puVar7 = (ushort *)FUN_8007d13c(iVar12);
  piVar5[0x29] = (uint)*puVar7;
  iVar6 = FUN_8007d13c(iVar12);
  piVar5[0x2a] = (uint)*(ushort *)(iVar6 + 2);
  piVar8 = (int *)FUN_800545e4();
  uVar9 = FUN_80058314(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb966a8,
                       piVar5[0x2a],1);
  iVar6 = FUN_80057fd8(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_80469958,piVar5[0x29],1);
  uVar14 = extraout_f1;
  iVar6 = FUN_8005854c(&DAT_80469958,iVar6,uVar9,piVar8);
  piVar5[0x1c] = iVar6;
  piVar5[0x3f] = iVar11;
  if (iVar11 == 0x8c) {
    piVar5[0x3e] = 0;
  }
  else {
    FUN_80058d20(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,iVar11,1
                );
    piVar5[0x3e] = 1;
    piVar5[0x40] = 0;
    piVar5[0x41] = 0;
  }
  iVar6 = FUN_8007dd4c(iVar10);
  piVar5[0x51] = iVar6;
  dVar13 = (double)FLOAT_80572560;
  piVar5[0x2b] = iVar10;
  (**(code **)(*piVar5 + 0x54))(dVar13,piVar5,0,1,1);
  iVar6 = *param_11;
  iVar11 = param_11[1];
  iVar12 = param_11[2];
  iVar1 = *param_12;
  iVar2 = param_12[1];
  iVar3 = param_12[2];
  piVar5[0x21] = iVar6;
  piVar5[0x22] = iVar11;
  piVar5[0x23] = iVar12;
  piVar5[1] = iVar6;
  piVar5[2] = iVar11;
  piVar5[3] = iVar12;
  piVar5[4] = iVar1;
  piVar5[5] = iVar2;
  piVar5[6] = iVar3;
  piVar5[10] = iVar6;
  piVar5[0xb] = iVar11;
  piVar5[0xc] = iVar12;
  piVar5[0xd] = iVar1;
  piVar5[0xe] = iVar2;
  piVar5[0xf] = iVar3;
  piVar5[0x24] = DAT_804890c8;
  piVar5[0x25] = DAT_804890cc;
  piVar5[0x26] = DAT_804890d0;
  iVar6 = FUN_8007dad4(iVar10);
  piVar5[0x2c] = *(int *)(iVar6 + 0x14);
  iVar6 = FUN_8007dad4(iVar10);
  piVar5[0x2d] = *(int *)(iVar6 + 0x10);
  piVar8 = (int *)FUN_8007dad4(iVar10);
  piVar5[0x2e] = *piVar8;
  (**(code **)(*piVar5 + 0x68))(piVar5,1);
  piVar5[0x49] = DAT_804890c8;
  fVar4 = FLOAT_80572550;
  piVar5[0x4a] = DAT_804890cc;
  piVar5[0x4b] = DAT_804890d0;
  piVar5[0x4c] = (int)fVar4;
  piVar5[0x4d] = (int)fVar4;
  piVar5[0x4e] = 0;
  if ((piVar5[0x2e] != 2) && (iVar6 = FUN_80031cf8(piVar5[0x1c],0xd), iVar6 != 0)) {
    FUN_8007b13c(iVar6,FUN_800652e8);
    *(int **)(iVar6 + 0x60) = piVar5;
  }
  piVar5[0x3d] = 0;
  piVar5[0x38] = 0;
  FUN_80065210((int)piVar5);
  (**(code **)(*piVar5 + 0x10))(piVar5);
  piVar5[0x30] = DAT_804890ec;
  piVar5[0x31] = DAT_804890f0;
  piVar5[0x32] = DAT_804890f4;
  FUN_80255a4c();
  return;
}
