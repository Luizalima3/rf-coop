// ===== 80195f30 FUN_80195f30 =====

void FUN_80195f30(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  byte bVar10;
  wchar_t *pwVar8;
  undefined4 *puVar9;
  int iVar11;
  uint uVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  byte local_48 [4];
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int iStack_24;
  
  iVar6 = FUN_80255a08();
  FUN_8005250c(iVar6);
  *(undefined4 *)(iVar6 + 0x28) = 1;
  iVar7 = FUN_8014d9a4(0x2b);
  if (iVar7 != 0) {
    FUN_8005250c(iVar6 + 0x128);
    *(undefined4 *)(iVar6 + 0x150) = 1;
  }
  iVar7 = FUN_8014d9a4(0x202d);
  if (iVar7 != 0) {
    FUN_8005250c(iVar6 + 0x1bc);
    *(undefined4 *)(iVar6 + 0x1e4) = 1;
  }
  iVar7 = FUN_8014d9a4(0x2c);
  if (iVar7 != 0) {
    FUN_8005250c(iVar6 + 0x250);
    *(undefined4 *)(iVar6 + 0x278) = 1;
  }
  if (DAT_80492833 != '\0') {
    FUN_8005250c(iVar6 + 0x2e4);
    *(undefined4 *)(iVar6 + 0x30c) = 1;
  }
  FUN_8005250c(iVar6 + 0x378);
  *(undefined4 *)(iVar6 + 0x3a0) = 1;
  iVar7 = FUN_8014d9a4(0x2a);
  if (iVar7 != 0) {
    FUN_8005250c(iVar6 + 0x40c);
    *(undefined4 *)(iVar6 + 0x434) = 1;
  }
  if ((((DAT_805706e8 < 0x40) && (DAT_805706e8 != 0x35)) && (DAT_805706e8 != 0x36)) &&
     (DAT_805706e8 != 0x37)) {
    FUN_8005250c(iVar6 + 0x534);
    *(undefined4 *)(iVar6 + 0x55c) = 1;
  }
  local_48[0] = 0xff;
  dVar15 = (double)FLOAT_80575418;
  cVar1 = *(char *)(iVar6 + 0x793);
  uVar12 = 0xffffffff;
  local_2c = *(undefined4 *)(iVar6 + 0x520);
  dVar16 = (double)*(float *)(iVar6 + 0x524);
  local_34 = (float)(dVar16 * dVar15 + (double)*(float *)(iVar6 + 0x518));
  local_30 = -(float)((double)*(float *)(iVar6 + 0x528) * dVar15 - (double)*(float *)(iVar6 + 0x51c)
                     );
  iVar7 = FUN_80196a3c(iVar6,&local_34,local_48);
  if (iVar7 == 0) {
    iVar7 = FUN_80196c9c(iVar6,&local_34,local_48);
    if (iVar7 == 0) {
      if ((*(int *)(iVar6 + 0x4b8) != 0) &&
         (iVar7 = FUN_8004c630(*(int *)(iVar6 + 0x4b8)), 0 < iVar7)) {
        *(undefined4 *)(iVar6 + 0x4bc) = 0;
      }
      bVar10 = FUN_801965dc(iVar6);
      if (bVar10 != 0xf) {
        local_48[0] = FUN_801965dc(iVar6);
        uVar12 = 9;
      }
      *(undefined1 *)(iVar6 + 0x793) = 0;
    }
    else {
      if ((*(int *)(iVar6 + 0x4bc) == 0) || (*(char *)(iVar6 + 0x793) != cVar1)) {
        if (*(int *)(iVar6 + 0x4b8) != 0) {
          iVar7 = FUN_8004c630(*(int *)(iVar6 + 0x4b8));
          if (1 < iVar7) {
            *(undefined4 *)(iVar6 + 0x4bc) = 1;
          }
        }
        if (-1 < cVar1) {
          FUN_8010a74c(-0x7fb46260,0xd51);
        }
      }
      uVar12 = 0x15;
    }
  }
  else {
    if (*(int *)(iVar6 + 0x4bc) == 0) {
      if (*(int *)(iVar6 + 0x4b8) != 0) {
        iVar7 = FUN_8004c630(*(int *)(iVar6 + 0x4b8));
        if (1 < iVar7) {
          *(undefined4 *)(iVar6 + 0x4bc) = 1;
        }
      }
      if (-1 < cVar1) {
        FUN_8010a74c(-0x7fb46260,0xd51);
      }
    }
    uVar12 = 0x15;
  }
  dVar14 = (double)FUN_8005250c(iVar6 + 0x4a0);
  *(undefined4 *)(iVar6 + 0x4c8) = 1;
  pwVar8 = FUN_801412f8(uVar12,(int)(char)local_48[0],(int *)0x0);
  if (((pwVar8 != (wchar_t *)0x0) && (*(char *)(iVar6 + 0x791) == '\x02')) && (local_48[0] != 0xff))
  {
    puVar9 = (undefined4 *)FUN_80052c30();
    dVar15 = FUN_80079bf8(dVar14,dVar15,dVar16,in_f4,in_f5,in_f6,in_f7,in_f8,puVar9,pwVar8);
    iVar7 = FUN_802558e4(dVar15);
    FUN_80196908(iVar6,iVar7);
    uVar2 = *(undefined1 *)(iVar6 + 0x794);
    iVar13 = 0;
    uVar3 = *(undefined1 *)(iVar6 + 0x795);
    iVar11 = 0;
    uVar4 = *(undefined1 *)(iVar6 + 0x796);
    uVar5 = *(undefined1 *)(iVar6 + 0x797);
    local_44 = *(undefined1 *)(iVar6 + 0x794);
    local_43 = *(undefined1 *)(iVar6 + 0x795);
    local_42 = *(undefined1 *)(iVar6 + 0x796);
    *(undefined1 *)(iVar6 + 0x614) = uVar2;
    *(undefined1 *)(iVar6 + 0x615) = uVar3;
    *(undefined1 *)(iVar6 + 0x616) = uVar4;
    *(undefined1 *)(iVar6 + 0x617) = uVar5;
    *(undefined1 *)(iVar6 + 0x618) = uVar2;
    *(undefined1 *)(iVar6 + 0x619) = uVar3;
    *(undefined1 *)(iVar6 + 0x61a) = uVar4;
    *(undefined1 *)(iVar6 + 0x61b) = uVar5;
    *(undefined1 *)(iVar6 + 0x61c) = uVar2;
    *(undefined1 *)(iVar6 + 0x61d) = uVar3;
    *(undefined1 *)(iVar6 + 0x61e) = uVar4;
    *(undefined1 *)(iVar6 + 0x61f) = uVar5;
    *(undefined1 *)(iVar6 + 0x620) = uVar2;
    *(undefined1 *)(iVar6 + 0x621) = uVar3;
    *(undefined1 *)(iVar6 + 0x622) = uVar4;
    *(undefined1 *)(iVar6 + 0x623) = uVar5;
    local_41 = 0;
    *(undefined1 *)(iVar6 + 0x6a8) = local_44;
    *(undefined1 *)(iVar6 + 0x6a9) = local_43;
    *(undefined1 *)(iVar6 + 0x6aa) = local_42;
    *(undefined1 *)(iVar6 + 0x6ab) = 0;
    *(undefined1 *)(iVar6 + 0x6ac) = uVar2;
    *(undefined1 *)(iVar6 + 0x6ad) = uVar3;
    *(undefined1 *)(iVar6 + 0x6ae) = uVar4;
    *(undefined1 *)(iVar6 + 0x6af) = uVar5;
    *(undefined1 *)(iVar6 + 0x6b0) = local_44;
    *(undefined1 *)(iVar6 + 0x6b1) = local_43;
    *(undefined1 *)(iVar6 + 0x6b2) = local_42;
    *(undefined1 *)(iVar6 + 0x6b3) = 0;
    *(undefined1 *)(iVar6 + 0x6b4) = uVar2;
    *(undefined1 *)(iVar6 + 0x6b5) = uVar3;
    *(undefined1 *)(iVar6 + 0x6b6) = uVar4;
    *(undefined1 *)(iVar6 + 0x6b7) = uVar5;
    *(undefined1 *)(iVar6 + 0x73c) = uVar2;
    *(undefined1 *)(iVar6 + 0x73d) = uVar3;
    *(undefined1 *)(iVar6 + 0x73e) = uVar4;
    *(undefined1 *)(iVar6 + 0x73f) = uVar5;
    *(undefined1 *)(iVar6 + 0x740) = local_44;
    *(undefined1 *)(iVar6 + 0x741) = local_43;
    *(undefined1 *)(iVar6 + 0x742) = local_42;
    *(undefined1 *)(iVar6 + 0x743) = 0;
    *(undefined1 *)(iVar6 + 0x744) = uVar2;
    *(undefined1 *)(iVar6 + 0x745) = uVar3;
    *(undefined1 *)(iVar6 + 0x746) = uVar4;
    *(undefined1 *)(iVar6 + 0x747) = uVar5;
    *(undefined1 *)(iVar6 + 0x748) = local_44;
    *(undefined1 *)(iVar6 + 0x749) = local_43;
    *(undefined1 *)(iVar6 + 0x74a) = local_42;
    *(undefined1 *)(iVar6 + 0x74b) = 0;
    do {
      FUN_8005250c(iVar6 + iVar13 + 0x5c8);
      iVar11 = iVar11 + 1;
      *(undefined4 *)(iVar6 + iVar13 + 0x5f0) = 1;
      iVar13 = iVar13 + 0x94;
    } while (iVar11 < 3);
    local_28 = 0x43300000;
    local_3c = FLOAT_80575470 + *(float *)(iVar6 + 0x644);
    local_38 = FLOAT_80575408;
    dVar15 = -(double)((float)((double)CONCAT44(0x43300000,iVar7) - DOUBLE_805754a8) *
                       FLOAT_80575418 -
                      (*(float *)(iVar6 + 0x64c) * FLOAT_80575418 + *(float *)(iVar6 + 0x640)));
    local_40 = (float)dVar15;
    iStack_24 = iVar7;
    FUN_80052a08(dVar15,(double)local_3c,(double)FLOAT_80575428,(double)FLOAT_805754b0,(int)pwVar8,0
                );
  }
  FUN_80255a54();
  return;
}
