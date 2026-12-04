// ===== 8025969c FUN_8025969c =====

char * FUN_8025969c(int param_1,char *param_2,uint *param_3)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint3 uVar4;
  ushort uVar5;
  uint *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  
  uVar4 = local_24._1_3_;
  iVar7 = (int)*(char *)(param_1 + 1);
  pcVar8 = (char *)(param_1 + 1);
  local_28 = 0x1000000;
  local_24 = (uint)local_24._1_3_;
  uVar3 = local_24;
  local_20 = 0;
  local_1c = 0;
  local_24._2_2_ = (undefined2)uVar4;
  if (iVar7 == 0x25) {
    local_24._1_3_ = CONCAT12(*(char *)(param_1 + 1),local_24._2_2_);
    local_24 = (uint)local_24._1_3_;
    *param_3 = 0x1000000;
    param_3[1] = local_24;
    param_3[2] = 0;
    param_3[3] = 0;
    return (char *)(param_1 + 2);
  }
  while( true ) {
    bVar1 = true;
    uVar2 = local_28._2_2_;
    switch(iVar7) {
    case 0x20:
      if (local_28._1_1_ != '\x01') {
        local_28._1_3_ = CONCAT12(2,uVar2);
      }
      break;
    default:
      bVar1 = false;
      break;
    case 0x23:
      local_28 = CONCAT31(local_28._0_3_,1);
      break;
    case 0x2b:
      local_28._1_3_ = CONCAT12(1,uVar2);
      break;
    case 0x2d:
      local_28 = local_28 & 0xffffff;
      break;
    case 0x30:
      if (local_28._0_1_ != '\0') {
        local_28 = CONCAT13(2,local_28._1_3_);
      }
    }
    if (!bVar1) break;
    pcVar8 = pcVar8 + 1;
    iVar7 = (int)*pcVar8;
  }
  if (iVar7 == 0x2a) {
    puVar6 = (uint *)FUN_802550f0(param_2,1);
    local_20 = *puVar6;
    if ((int)local_20 < 0) {
      local_20 = -local_20;
      local_28 = local_28 & 0xffffff;
    }
    pcVar8 = pcVar8 + 1;
    iVar7 = (int)*pcVar8;
  }
  else {
    while( true ) {
      bVar1 = false;
      if ((iVar7 < 0) || (0xff < iVar7)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + iVar7 * 2) & 8;
      }
      if (uVar5 == 0) break;
      pcVar8 = pcVar8 + 1;
      local_20 = (iVar7 + local_20 * 10) - 0x30;
      iVar7 = (int)*pcVar8;
    }
  }
  if (0x1fd < (int)local_20) {
    local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    local_24 = (uint)local_24._1_3_;
    *param_3 = local_28;
    param_3[1] = local_24;
    param_3[2] = local_20;
    param_3[3] = 0;
    return pcVar8 + 1;
  }
  pcVar9 = pcVar8;
  if (iVar7 == 0x2e) {
    pcVar9 = pcVar8 + 1;
    local_28._2_2_ = CONCAT11(1,(byte)local_28);
    iVar7 = (int)*pcVar9;
    if (iVar7 == 0x2a) {
      puVar6 = (uint *)FUN_802550f0(param_2,1);
      local_1c = *puVar6;
      if ((int)local_1c < 0) {
        local_28 = CONCAT22(local_28._0_2_,(ushort)(byte)local_28);
      }
      pcVar9 = pcVar8 + 2;
      iVar7 = (int)*pcVar9;
    }
    else {
      while( true ) {
        bVar1 = false;
        if ((iVar7 < 0) || (0xff < iVar7)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + iVar7 * 2) & 8;
        }
        if (uVar5 == 0) break;
        pcVar9 = pcVar9 + 1;
        local_1c = (iVar7 + local_1c * 10) - 0x30;
        iVar7 = (int)*pcVar9;
      }
    }
  }
  bVar1 = true;
  if (iVar7 != 0x6b) {
    if (iVar7 < 0x6b) {
      if (iVar7 == 0x68) {
        local_24 = CONCAT13(2,uVar4);
        if (pcVar9[1] == 'h') {
          local_24 = CONCAT13(1,uVar4);
          pcVar9 = pcVar9 + 1;
          iVar7 = 0x68;
        }
        goto LAB_80259a20;
      }
      if (iVar7 < 0x68) {
        if (iVar7 == 0x4c) {
          local_24 = CONCAT13(9,uVar4);
          goto LAB_80259a20;
        }
      }
      else if (0x69 < iVar7) {
        local_24 = CONCAT13(6,uVar4);
        goto LAB_80259a20;
      }
    }
    else {
      if (iVar7 == 0x74) {
        local_24 = CONCAT13(8,uVar4);
        goto LAB_80259a20;
      }
      if (iVar7 < 0x74) {
        if (iVar7 < 0x6d) {
          local_24 = CONCAT13(3,uVar4);
          if (pcVar9[1] == 'l') {
            local_24 = CONCAT13(4,uVar4);
            pcVar9 = pcVar9 + 1;
            iVar7 = 0x6c;
          }
          goto LAB_80259a20;
        }
      }
      else if (iVar7 == 0x7a) {
        local_24 = CONCAT13(7,uVar4);
        goto LAB_80259a20;
      }
    }
  }
  bVar1 = false;
  local_24 = uVar3;
LAB_80259a20:
  if (bVar1) {
    pcVar9 = pcVar9 + 1;
    iVar7 = (int)*pcVar9;
  }
  local_24._1_3_ = CONCAT12((char)iVar7,local_24._2_2_);
  switch(iVar7) {
  case 0x41:
  case 0x61:
    if (local_28._2_1_ == '\0') {
      local_1c = 0xd;
    }
    if (((local_24._0_1_ == '\x02') || (local_24._0_1_ == '\x06')) ||
       (((local_24._0_1_ == '\a' || ((local_24._0_1_ == '\b' || (local_24._0_1_ == '\x04')))) ||
        (local_24._0_1_ == '\x01')))) {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    }
    break;
  default:
    local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    break;
  case 0x46:
  case 0x66:
    if ((((local_24._0_1_ == '\x02') || (local_24._0_1_ == '\x06')) || (local_24._0_1_ == '\a')) ||
       ((local_24._0_1_ == '\b' || (local_24._0_1_ == '\x04')))) {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    }
    else if (local_28._2_1_ == '\0') {
      local_1c = 6;
    }
    break;
  case 0x47:
  case 0x67:
    if (local_1c == 0) {
      local_1c = 1;
    }
  case 0x45:
  case 0x65:
    if (((local_24._0_1_ == '\x02') || (local_24._0_1_ == '\x06')) ||
       ((local_24._0_1_ == '\a' ||
        (((local_24._0_1_ == '\b' || (local_24._0_1_ == '\x04')) || (local_24._0_1_ == '\x01'))))))
    {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    }
    else if (local_28._2_1_ == '\0') {
      local_1c = 6;
    }
    break;
  case 0x58:
  case 100:
  case 0x69:
  case 0x6f:
  case 0x75:
  case 0x78:
    if (local_24._0_1_ == '\t') {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
      local_24 = CONCAT13(9,local_24._1_3_);
    }
    else if (local_28._2_1_ == '\0') {
      local_1c = 1;
    }
    else if (local_28._0_1_ == '\x02') {
      local_28 = CONCAT13(1,local_28._1_3_);
    }
    break;
  case 99:
    if (local_24._0_1_ == '\x03') {
      local_24 = CONCAT13(5,local_24._1_3_);
    }
    else if ((local_28._2_1_ != '\0') || (local_24._0_1_ != '\0')) {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    }
    break;
  case 0x6e:
    if (local_24._0_1_ == '\t') {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
      local_24 = CONCAT13(9,local_24._1_3_);
    }
    break;
  case 0x70:
    local_24._1_3_ = CONCAT12(0x78,local_24._2_2_);
    local_28 = CONCAT31(local_28._0_3_,1);
    local_24 = CONCAT13(3,local_24._1_3_);
    local_1c = 8;
    break;
  case 0x73:
    if (local_24._0_1_ == '\x03') {
      local_24 = CONCAT13(5,local_24._1_3_);
    }
    else if (local_24._0_1_ != '\0') {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    }
  }
  *param_3 = local_28;
  param_3[1] = local_24;
  param_3[2] = local_20;
  param_3[3] = local_1c;
  return pcVar9 + 1;
}
