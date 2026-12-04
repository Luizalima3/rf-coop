// ===== 801ad194 FUN_801ad194 =====

/* WARNING: Removing unreachable block (ram,0x801ad834) */
/* WARNING: Removing unreachable block (ram,0x801ad640) */
/* WARNING: Removing unreachable block (ram,0x801ad63c) */
/* WARNING: Removing unreachable block (ram,0x801ad638) */
/* WARNING: Removing unreachable block (ram,0x801ad634) */
/* WARNING: Removing unreachable block (ram,0x801ad1a4) */

void FUN_801ad194(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  
  uVar3 = (**(code **)(*param_1 + 0x130))();
  dVar5 = (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80575ae8);
  uVar3 = (**(code **)(*param_1 + 300))(param_1);
  if (FLOAT_80575af0 <
      (float)((double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80575ae8) /
             dVar5)) {
    iVar4 = param_1[0x341];
    if (DAT_80571340 == '\0') {
      DAT_804db65c = &DAT_80371eb0;
      DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
      DAT_804db65c = &DAT_80373170;
      DAT_80571340 = '\x01';
    }
    if (iVar4 != DAT_804db660) {
      if (DAT_80571350 == '\0') {
        DAT_804db668 = &DAT_80371e70;
        DAT_804db66c = FUN_801c38ac(&DAT_804db668);
        DAT_804db668 = &DAT_80373130;
        DAT_80571350 = '\x01';
      }
      if (iVar4 != DAT_804db66c) {
        if (DAT_80571351 == '\0') {
          DAT_804db674 = &DAT_80371e50;
          DAT_804db678 = FUN_801c38ac(&DAT_804db674);
          DAT_804db674 = &DAT_80373110;
          DAT_80571351 = '\x01';
        }
        if (iVar4 != DAT_804db678) {
          if (DAT_80571356 == '\0') {
            DAT_80571358 = &DAT_80371e30;
            iRam8057135c = FUN_801c38ac(&DAT_80571358);
            DAT_80571358 = &DAT_803730d0;
            DAT_80571356 = '\x01';
          }
          if (iVar4 != iRam8057135c) {
            return;
          }
        }
      }
    }
    iVar4 = param_1[0x3db];
    param_1[0x3db] = iVar4 + 1;
    if (0xf < iVar4 + 1) {
      param_1[0x3db] = 0;
      uVar3 = FUN_80040b64();
      uVar3 = uVar3 % 100;
      if ((int)(uVar3 - 0x14) < 1) {
        iVar4 = FUN_801c298c(param_1);
        if (iVar4 == 0) {
          if (DAT_8057136a == '\0') {
            DAT_804dc008 = &DAT_803721b0;
            DAT_804dc00c = FUN_801c38ac(&DAT_804dc008);
            DAT_804dc008 = &DAT_80372190;
            FUN_8006f1b4(&DAT_804dc014);
            DAT_804dc014 = &DAT_80350198;
            FUN_80157d94((undefined4 *)&DAT_804dc0f8);
            FUN_802551b8(&DAT_804dc008,FUN_801ad128,(undefined4 *)&DAT_804dbe54);
            DAT_8057136a = '\x01';
          }
          FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc00c);
        }
        else {
          if (DAT_8057136b == '\0') {
            DAT_804dc14c = &DAT_80372290;
            DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
            DAT_804dc14c = &DAT_80372270;
            DAT_8057136b = '\x01';
          }
          FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc150);
        }
      }
      else if ((int)(uVar3 - 0x28) < 1) {
        if (DAT_8057136b == '\0') {
          DAT_804dc14c = &DAT_80372290;
          DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
          DAT_804dc14c = &DAT_80372270;
          DAT_8057136b = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc150);
      }
      else if ((int)(uVar3 - 0x3c) < 1) {
        if (DAT_8057136e == '\0') {
          DAT_804dc180 = &DAT_80372390;
          DAT_804dc184 = FUN_801c38ac(&DAT_804dc180);
          DAT_804dc180 = &DAT_80372370;
          DAT_804dc198 = FLOAT_80575af4;
          DAT_804dc194 = FLOAT_80575af4;
          DAT_804dc190 = FLOAT_80575af4;
          DAT_804dc1a4 = FLOAT_80575af4;
          DAT_804dc1a0 = FLOAT_80575af4;
          DAT_804dc19c = FLOAT_80575af4;
          DAT_8057136e = '\x01';
        }
        uVar2 = DAT_804890d0;
        uVar1 = DAT_804890cc;
        iVar4 = (&DAT_804dc998)[DAT_804dc184];
        *(undefined4 *)(iVar4 + 0x1c) = DAT_804890c8;
        *(undefined4 *)(iVar4 + 0x20) = uVar1;
        *(undefined4 *)(iVar4 + 0x24) = uVar2;
        *(float *)(iVar4 + 0x28) = FLOAT_80575af4;
        if (DAT_8057136e == '\0') {
          DAT_804dc180 = &DAT_80372390;
          DAT_804dc184 = FUN_801c38ac(&DAT_804dc180);
          DAT_804dc180 = &DAT_80372370;
          DAT_804dc198 = FLOAT_80575af4;
          DAT_804dc194 = FLOAT_80575af4;
          DAT_804dc190 = FLOAT_80575af4;
          DAT_804dc1a4 = FLOAT_80575af4;
          DAT_804dc1a0 = FLOAT_80575af4;
          DAT_804dc19c = FLOAT_80575af4;
          DAT_8057136e = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc184);
        if (DAT_8057136f == '\0') {
          DAT_804dc1ac = &DAT_80372310;
          DAT_804dc1b0 = FUN_801c38ac(&DAT_804dc1ac);
          DAT_804dc1ac = &DAT_803722f0;
          FUN_80255624(-0x7fb23e3c,FUN_801ac944,FUN_801ac980,0xec,2);
          FUN_8006f1b4(&DAT_804dc39c);
          DAT_804dc39c = &DAT_80350198;
          FUN_802551b8(&DAT_804dc1ac,FUN_801ad85c,(undefined4 *)&DAT_804dbe60);
          DAT_8057136f = '\x01';
        }
        FUN_801c36bc((int)(param_1 + 0x33f),DAT_804dc1b0);
        if (DAT_80571370 == '\0') {
          DAT_804dc480 = &DAT_803721d0;
          DAT_804dc484 = FUN_801c38ac(&DAT_804dc480);
          DAT_804dc480 = &DAT_80372f10;
          DAT_804dc49c = FLOAT_80575af4;
          DAT_804dc498 = FLOAT_80575af4;
          DAT_804dc494 = FLOAT_80575af4;
          DAT_804dc4a8 = FLOAT_80575af4;
          DAT_804dc4a4 = FLOAT_80575af4;
          DAT_804dc4a0 = FLOAT_80575af4;
          DAT_80571370 = '\x01';
        }
        FUN_801c36bc((int)(param_1 + 0x33f),DAT_804dc484);
      }
      else if (((int)(uVar3 - 0x50) < 1) && (uVar3 = FUN_801ac3e0(), uVar3 == 0)) {
        if (DAT_8057136d == '\0') {
          DAT_804dc16c = &DAT_803722d0;
          DAT_804dc170 = FUN_801c38ac(&DAT_804dc16c);
          DAT_804dc16c = &DAT_803722b0;
          DAT_8057136d = '\x01';
        }
        FUN_801c3608((int)(param_1 + 0x33f),DAT_804dc170);
      }
    }
  }
  else {
    param_1[0x34c] = 1;
    param_1[0x3d9] = (int)FUN_801ad8d4;
    if (DAT_80571368 == '\0') {
      DAT_804dbe84 = &DAT_80372350;
      DAT_804dbe88 = FUN_801c38ac(&DAT_804dbe84);
      DAT_804dbe84 = &DAT_80372330;
      FUN_800f7080();
      FUN_8006f1b4(&DAT_804dbeb0);
      DAT_804dbeb0 = &DAT_803731e0;
      FUN_802551b8(&DAT_804dbe84,FUN_801aca34,(undefined4 *)&DAT_804dbe48);
      DAT_80571368 = '\x01';
    }
    FUN_801c3608((int)(param_1 + 0x33f),DAT_804dbe88);
  }
  return;
}
