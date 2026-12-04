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
