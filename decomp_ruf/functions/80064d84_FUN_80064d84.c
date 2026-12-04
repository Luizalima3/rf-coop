// ===== 80064d84 FUN_80064d84 =====

void FUN_80064d84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a00();
  piVar1 = (int *)((ulonglong)uVar11 >> 0x20);
  iVar6 = (int)uVar11;
  if (piVar1[0x2b] != 0xb7) {
    iVar2 = FUN_8007dad4(piVar1[0x2b]);
    iVar9 = *(int *)(iVar2 + 8);
    iVar2 = FUN_8007dad4(piVar1[0x2b]);
    iVar8 = *(int *)(iVar2 + 0xc);
    iVar2 = FUN_8007dad4(iVar6);
    iVar10 = *(int *)(iVar2 + 8);
    iVar2 = FUN_8007dad4(iVar6);
    iVar7 = *(int *)(iVar2 + 0xc);
    iVar2 = FUN_8007dd4c(iVar6);
    piVar1[0x51] = iVar2;
    if (iVar10 != iVar9) {
      if (param_11 != 0) {
        FUN_80057d6c((int *)&DAT_80469958,piVar1[0x29],0);
        FUN_80057c80(-0x7fb966a8,piVar1[0x2a],0);
      }
      piVar3 = (int *)FUN_800545e4();
      uVar11 = FUN_80058638(&DAT_80469958,piVar1[0x1c],piVar3);
      puVar4 = (ushort *)FUN_8007d13c(iVar10);
      piVar1[0x29] = (uint)*puVar4;
      iVar2 = FUN_8007d13c(iVar10);
      piVar1[0x2a] = (uint)*(ushort *)(iVar2 + 2);
      piVar3 = (int *)FUN_800545e4();
      uVar5 = FUN_80058314(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fb966a8,piVar1[0x2a],1);
      iVar2 = FUN_80057fd8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int *)&DAT_80469958,piVar1[0x29],1);
      iVar2 = FUN_8005854c(&DAT_80469958,iVar2,uVar5,piVar3);
      piVar1[0x1c] = iVar2;
    }
    if (iVar7 != iVar8) {
      if (param_11 != 0) {
        FUN_80058f78(-0x7fb95e00,iVar8,0);
      }
      uVar11 = FUN_80064ac8((int)piVar1);
      piVar1[0x3f] = iVar7;
      if (iVar7 == 0x8c) {
        piVar1[0x3e] = 0;
      }
      else {
        FUN_80058d20(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,
                     iVar7,1);
        piVar1[0x3e] = 1;
        piVar1[0x40] = 0;
        piVar1[0x41] = 0;
      }
      (**(code **)(*piVar1 + 0x54))((double)FLOAT_80572560,piVar1,0,1,1);
    }
    piVar1[0x2b] = iVar6;
    piVar3 = (int *)FUN_8007dad4(iVar6);
    piVar1[0x2e] = *piVar3;
    iVar2 = FUN_8007dad4(iVar6);
    piVar1[0x2c] = *(int *)(iVar2 + 0x14);
    iVar6 = FUN_8007dad4(iVar6);
    piVar1[0x2d] = *(int *)(iVar6 + 0x10);
  }
  FUN_80255a4c();
  return;
}
