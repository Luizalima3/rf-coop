// ===== 8025c560 FUN_8025c560 =====

ushort * FUN_8025c560(int param_1,char *param_2,uint *param_3)

{
  bool bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined3 uVar4;
  uint uVar5;
  ushort uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  
  uVar4 = local_24._1_3_;
  uVar9 = (uint)*(ushort *)(param_1 + 2);
  puVar10 = (ushort *)(param_1 + 2);
  local_28 = 0x1000000;
  bVar2 = (byte)((uint3)local_24._1_3_ >> 0x10);
  local_24._0_2_ = (ushort)bVar2;
  local_20 = 0;
  local_1c = 0;
  if (uVar9 == 0x25) {
    local_24 = (uint)CONCAT12(bVar2,*(ushort *)(param_1 + 2));
    *param_3 = 0x1000000;
    param_3[1] = local_24;
    param_3[2] = 0;
    param_3[3] = 0;
    return (ushort *)(param_1 + 4);
  }
  while( true ) {
    bVar1 = true;
    uVar3 = local_28._2_2_;
    switch(uVar9) {
    case 0x20:
      if (local_28._1_1_ != '\x01') {
        local_28._1_3_ = CONCAT12(2,uVar3);
      }
      break;
    default:
      bVar1 = false;
      break;
    case 0x23:
      local_28 = CONCAT31(local_28._0_3_,1);
      break;
    case 0x2b:
      local_28._1_3_ = CONCAT12(1,uVar3);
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
    puVar10 = puVar10 + 1;
    uVar9 = (uint)*puVar10;
  }
  if (uVar9 == 0x2a) {
    puVar7 = (uint *)FUN_802550f0(param_2,1);
    local_20 = *puVar7;
    if ((int)local_20 < 0) {
      local_20 = -local_20;
      local_28 = local_28 & 0xffffff;
    }
    puVar10 = puVar10 + 1;
    uVar9 = (uint)*puVar10;
  }
  else {
    while( true ) {
      if (uVar9 < 0x100) {
        uVar6 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + uVar9 * 2) & 8;
      }
      else {
        uVar6 = 0;
      }
      if (uVar6 == 0) break;
      iVar8 = uVar9 + local_20 * 10;
      puVar10 = puVar10 + 1;
      uVar9 = (uint)*puVar10;
      local_20 = iVar8 - 0x30;
    }
  }
  if (0x1fd < (int)local_20) {
    local_24._0_2_ = (ushort)bVar2;
    local_24 = CONCAT22(local_24._0_2_,0xffff);
    *param_3 = local_28;
    param_3[1] = local_24;
    param_3[2] = local_20;
    param_3[3] = 0;
    return puVar10 + 1;
  }
  puVar11 = puVar10;
  if (uVar9 == 0x2e) {
    puVar11 = puVar10 + 1;
    uVar9 = (uint)*puVar11;
    local_28._2_2_ = CONCAT11(1,(byte)local_28);
    if (uVar9 == 0x2a) {
      puVar7 = (uint *)FUN_802550f0(param_2,1);
      local_1c = *puVar7;
      if ((int)local_1c < 0) {
        local_28 = CONCAT22(local_28._0_2_,(ushort)(byte)local_28);
      }
      puVar11 = puVar10 + 2;
      uVar9 = (uint)*puVar11;
    }
    else {
      while( true ) {
        if (uVar9 < 0x100) {
          uVar6 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + uVar9 * 2) & 8;
        }
        else {
          uVar6 = 0;
        }
        if (uVar6 == 0) break;
        iVar8 = uVar9 + local_1c * 10;
        puVar11 = puVar11 + 1;
        uVar9 = (uint)*puVar11;
        local_1c = iVar8 - 0x30;
      }
    }
  }
  bVar1 = true;
  if (uVar9 != 0x6b) {
    if (uVar9 < 0x6b) {
      if (uVar9 == 0x68) {
        local_24 = CONCAT13(2,uVar4);
        if (puVar11[1] == 0x68) {
          local_24 = CONCAT13(1,uVar4);
          puVar11 = puVar11 + 1;
          uVar9 = 0x68;
        }
        goto LAB_8025c894;
      }
      if (uVar9 < 0x68) {
        if (uVar9 == 0x4c) {
          local_24 = CONCAT13(9,uVar4);
          goto LAB_8025c894;
        }
      }
      else if (0x69 < uVar9) {
        local_24 = CONCAT13(6,uVar4);
        goto LAB_8025c894;
      }
    }
    else {
      if (uVar9 == 0x74) {
        local_24 = CONCAT13(8,uVar4);
        goto LAB_8025c894;
      }
      if (uVar9 < 0x74) {
        if (uVar9 < 0x6d) {
          local_24 = CONCAT13(3,uVar4);
          if (puVar11[1] == 0x6c) {
            local_24 = CONCAT13(4,uVar4);
            puVar11 = puVar11 + 1;
            uVar9 = 0x6c;
          }
          goto LAB_8025c894;
        }
      }
      else if (uVar9 == 0x7a) {
        local_24 = CONCAT13(7,uVar4);
        goto LAB_8025c894;
      }
    }
  }
  bVar1 = false;
LAB_8025c894:
  uVar6 = local_24._0_2_;
  if (bVar1) {
    puVar11 = puVar11 + 1;
    uVar9 = (uint)*puVar11;
  }
  local_24 = CONCAT22(local_24._0_2_,(short)uVar9);
  uVar5 = local_24;
  local_24._1_3_ = (undefined3)uVar5;
  switch(uVar9) {
  case 0x41:
  case 0x61:
    if (local_28._2_1_ == '\0') {
      local_1c = 0xd;
    }
    if (((local_24._0_1_ == '\x02') || (local_24._0_1_ == '\x06')) ||
       (((local_24._0_1_ == '\a' || ((local_24._0_1_ == '\b' || (local_24._0_1_ == '\x04')))) ||
        (local_24._0_1_ == '\x01')))) {
      local_24 = CONCAT22(uVar6,0xffff);
      uVar5 = local_24;
    }
    break;
  default:
    local_24 = CONCAT22(uVar6,0xffff);
    uVar5 = local_24;
    break;
  case 0x46:
  case 0x66:
    if ((((local_24._0_1_ == '\x02') || (local_24._0_1_ == '\x06')) || (local_24._0_1_ == '\a')) ||
       ((local_24._0_1_ == '\b' || (local_24._0_1_ == '\x04')))) {
      local_24 = CONCAT22(uVar6,0xffff);
      uVar5 = local_24;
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
      local_24 = CONCAT22(uVar6,0xffff);
      uVar5 = local_24;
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
      local_24 = CONCAT13(4,local_24._1_3_);
      uVar5 = local_24;
    }
    local_24 = uVar5;
    uVar5 = local_24;
    if (local_28._2_1_ == '\0') {
      local_1c = 1;
    }
    else if (local_28._0_1_ == '\x02') {
      local_28 = CONCAT13(1,local_28._1_3_);
    }
    break;
  case 99:
    if (local_24._0_1_ == '\x03') {
      local_24 = CONCAT13(5,local_24._1_3_);
      uVar5 = local_24;
    }
    else if ((local_28._2_1_ != '\0') || (local_24._0_1_ != '\0')) {
      local_24 = CONCAT22(uVar6,0xffff);
      uVar5 = local_24;
    }
    break;
  case 0x6e:
    if (local_24._0_1_ == '\t') {
      local_24 = CONCAT13(4,local_24._1_3_);
      uVar5 = local_24;
    }
    break;
  case 0x70:
    local_24 = CONCAT13(3,local_24._1_3_);
    local_28 = CONCAT31(local_28._0_3_,1);
    local_24 = CONCAT22(local_24._0_2_,0x78);
    local_1c = 8;
    uVar5 = local_24;
    break;
  case 0x73:
    if (local_24._0_1_ == '\x03') {
      local_24 = CONCAT13(5,local_24._1_3_);
      uVar5 = local_24;
    }
    else if (local_24._0_1_ != '\0') {
      local_24 = CONCAT22(uVar6,0xffff);
      uVar5 = local_24;
    }
  }
  local_24 = uVar5;
  *param_3 = local_28;
  param_3[1] = local_24;
  param_3[2] = local_20;
  param_3[3] = local_1c;
  return puVar11 + 1;
}
