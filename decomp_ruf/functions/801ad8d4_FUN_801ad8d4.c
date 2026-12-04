// ===== 801ad8d4 FUN_801ad8d4 =====

/* WARNING: Removing unreachable block (ram,0x801adc68) */
/* WARNING: Removing unreachable block (ram,0x801adc64) */
/* WARNING: Removing unreachable block (ram,0x801adc60) */
/* WARNING: Removing unreachable block (ram,0x801adc5c) */

void FUN_801ad8d4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  piVar3 = (int *)FUN_80255a0c();
  iVar5 = piVar3[0x341];
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  if (iVar5 != DAT_804db660) {
    if (DAT_80571350 == '\0') {
      DAT_804db668 = &DAT_80371e70;
      DAT_804db66c = FUN_801c38ac(&DAT_804db668);
      DAT_804db668 = &DAT_80373130;
      DAT_80571350 = '\x01';
    }
    if (iVar5 != DAT_804db66c) {
      if (DAT_80571351 == '\0') {
        DAT_804db674 = &DAT_80371e50;
        DAT_804db678 = FUN_801c38ac(&DAT_804db674);
        DAT_804db674 = &DAT_80373110;
        DAT_80571351 = '\x01';
      }
      if (iVar5 != DAT_804db678) {
        if (DAT_80571356 == '\0') {
          DAT_80571358 = &DAT_80371e30;
          iRam8057135c = FUN_801c38ac(&DAT_80571358);
          DAT_80571358 = &DAT_803730d0;
          DAT_80571356 = '\x01';
        }
        if (iVar5 != iRam8057135c) goto LAB_801adeec;
      }
    }
  }
  iVar5 = piVar3[0x3db];
  piVar3[0x3db] = iVar5 + 1;
  if (0xf < iVar5 + 1) {
    piVar3[0x3db] = 0;
    uVar4 = FUN_80040b64();
    uVar4 = uVar4 % 100;
    if ((int)(uVar4 - 0xf) < 1) {
      iVar5 = FUN_801c298c(piVar3);
      if (iVar5 == 0) {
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
        FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dc00c);
      }
      else {
        if (DAT_8057136b == '\0') {
          DAT_804dc14c = &DAT_80372290;
          DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
          DAT_804dc14c = &DAT_80372270;
          DAT_8057136b = '\x01';
        }
        FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dc150);
      }
    }
    else if ((int)(uVar4 - 0x1e) < 1) {
      if (DAT_8057136b == '\0') {
        DAT_804dc14c = &DAT_80372290;
        DAT_804dc150 = FUN_801c38ac(&DAT_804dc14c);
        DAT_804dc14c = &DAT_80372270;
        DAT_8057136b = '\x01';
      }
      FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dc150);
    }
    else if ((int)(uVar4 - 0x2d) < 1) {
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
      iVar5 = (&DAT_804dc998)[DAT_804dc184];
      *(undefined4 *)(iVar5 + 0x1c) = DAT_804890c8;
      *(undefined4 *)(iVar5 + 0x20) = uVar1;
      *(undefined4 *)(iVar5 + 0x24) = uVar2;
      *(float *)(iVar5 + 0x28) = FLOAT_80575af4;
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
      FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dc184);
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
      FUN_801c36bc((int)(piVar3 + 0x33f),DAT_804dc1b0);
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
      FUN_801c36bc((int)(piVar3 + 0x33f),DAT_804dc484);
    }
    else if ((int)(uVar4 - 0x32) < 1) {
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
      FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dbe88);
    }
    else if (((int)(uVar4 - 0x41) < 1) && (uVar4 = FUN_801ac3e0(), uVar4 == 0)) {
      if (DAT_8057136d == '\0') {
        DAT_804dc16c = &DAT_803722d0;
        DAT_804dc170 = FUN_801c38ac(&DAT_804dc16c);
        DAT_804dc16c = &DAT_803722b0;
        DAT_8057136d = '\x01';
      }
      FUN_801c3608((int)(piVar3 + 0x33f),DAT_804dc170);
    }
  }
LAB_801adeec:
  FUN_80255a58();
  return;
}
