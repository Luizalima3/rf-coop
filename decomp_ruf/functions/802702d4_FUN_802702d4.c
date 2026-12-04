// ===== 802702d4 FUN_802702d4 =====

void FUN_802702d4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack00000000;
  undefined4 *local_28;
  
  uVar3 = FUN_80255a08();
  FUN_8022c2b0();
  if (DAT_80571a88 == 0) {
    DAT_80571a88 = 1;
    FUN_8022c2d8();
    iVar2 = 0;
    if (&uStack00000000 == (undefined1 *)0x28) {
      iVar2 = -4;
    }
    else {
      local_28 = thunk_FUN_80270700(DAT_80570c3c,0x40,0x20);
      if (local_28 == (undefined4 *)0x0) {
        iVar2 = -0x16;
      }
      else {
        local_28[8] = 0;
        local_28[9] = 0;
        local_28[10] = 0;
        *local_28 = 7;
        local_28[2] = (int)((ulonglong)uVar3 >> 0x20);
      }
    }
    if (iVar2 == 0) {
      DAT_80571a90 = local_28;
      local_28[10] = 1;
      iVar2 = FUN_8026ffd8(local_28,(int)uVar3,param_3,param_4,param_5);
      if (iVar2 == 0) {
        FUN_80004338(0x80503260,(uint)local_28,0x40);
        DAT_80571a8c = &DAT_80503260;
        FUN_8022efd4((undefined4 *)&DAT_8050328c);
        FUN_80227738((uint)local_28,0x20);
        FUN_8022c2b0();
        iVar2 = 0;
        if (DAT_80503204 < DAT_80503200) {
          uVar1 = DAT_80503204 - DAT_80503200;
        }
        else {
          uVar1 = (DAT_80503204 - DAT_80503200 | 0xffffffef) -
                  ((DAT_80503204 - DAT_80503200) - 0x10 >> 1) >> 0x1f;
        }
        if (uVar1 == 0) {
          *(undefined4 **)(&DAT_80503210 + DAT_8050320c * 4) = local_28;
          DAT_8050320c = DAT_8050320c + 1 & 0xf;
          DAT_80503204 = DAT_80503204 + 1;
          FUN_80270bac(local_28,local_28[2]);
        }
        else {
          iVar2 = -8;
        }
        if (iVar2 == 0) {
          if (0 < DAT_80570c38) {
            if (DAT_80503204 < DAT_80503200) {
              uVar1 = DAT_80503204 - DAT_80503200;
            }
            else {
              uVar1 = countLeadingZeros(DAT_80503204 - DAT_80503200);
              uVar1 = uVar1 >> 5;
            }
            if ((uVar1 == 0) && (iVar2 = *(int *)(&DAT_80503210 + DAT_80503208 * 4), iVar2 != 0)) {
              if (*(int *)(iVar2 + 0x28) != 0) {
                DAT_80570c38 = DAT_80570c38 + -1;
              }
              FUN_8026ed20(0,iVar2 + -0x80000000);
              DAT_80570c38 = DAT_80570c38 + -1;
              DAT_80503200 = DAT_80503200 + 1;
              DAT_80503208 = DAT_80503208 + 1 & 0xf;
              uVar1 = FUN_8026ed10(1);
              FUN_8026ed20(1,uVar1 & 0x30 | 1);
            }
          }
          FUN_8022ffe4((int *)(DAT_80571a8c + 0x2c));
          FUN_8022c2d8();
          iVar2 = *(int *)(DAT_80571a8c + 4);
        }
        else {
          FUN_8022c2d8();
        }
      }
    }
    DAT_80571a88 = 0;
    DAT_80571a90 = (undefined4 *)0x0;
    if ((local_28 != (undefined4 *)0x0) && (iVar2 != 0)) {
      FUN_80270908(DAT_80570c3c,(uint)local_28);
    }
  }
  else {
    FUN_8022c2d8();
  }
  FUN_80255a54();
  return;
}
