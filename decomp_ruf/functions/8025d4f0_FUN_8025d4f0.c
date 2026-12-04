// ===== 8025d4f0 FUN_8025d4f0 =====

undefined2 * FUN_8025d4f0(double param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte bVar9;
  undefined2 *puVar10;
  byte *pbVar11;
  uint uVar12;
  undefined1 local_248 [2];
  undefined2 local_246;
  char local_244 [2];
  short local_242;
  byte local_240;
  byte local_23f [39];
  undefined1 auStack_218 [509];
  byte local_1b [3];
  
  bVar1 = *PTR_DAT_8038eb18;
  if (0x1fd < *(int *)(param_3 + 0xc)) {
    return (undefined2 *)0x0;
  }
  local_248[0] = 0;
  local_246 = 0x20;
  FUN_802584d4(param_1,(int)local_248,local_244);
  pbVar11 = local_23f + local_240;
  while ((1 < local_240 && (pbVar11 = pbVar11 + -1, *pbVar11 == 0x30))) {
    local_240 = local_240 - 1;
    local_242 = local_242 + 1;
  }
  if (local_23f[0] == 0x49) {
    if (DOUBLE_80576d90 <= param_1) {
      puVar10 = (undefined2 *)(param_2 + -8);
      if (*(ushort *)(param_3 + 6) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + (uint)*(ushort *)(param_3 + 6) * 2)
                & 0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025e7c0((int)puVar10,-0x7fc70de0);
      }
      else {
        FUN_8025e7c0((int)puVar10,-0x7fc70de8);
      }
    }
    else {
      puVar10 = (undefined2 *)(param_2 + -10);
      if (*(ushort *)(param_3 + 6) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + (uint)*(ushort *)(param_3 + 6) * 2)
                & 0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025e7c0((int)puVar10,-0x7fc70df2);
      }
      else {
        FUN_8025e7c0((int)puVar10,-0x7fc70dfc);
      }
    }
    return puVar10;
  }
  if (local_23f[0] < 0x49) {
    if (local_23f[0] == 0x30) {
      local_242 = 0;
    }
  }
  else if (local_23f[0] == 0x4e) {
    if (local_244[0] == '\0') {
      puVar10 = (undefined2 *)(param_2 + -8);
      if (*(ushort *)(param_3 + 6) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + (uint)*(ushort *)(param_3 + 6) * 2)
                & 0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025e7c0((int)puVar10,-0x7fc70dbc);
      }
      else {
        FUN_8025e7c0((int)puVar10,-0x7fc70dc4);
      }
    }
    else {
      puVar10 = (undefined2 *)(param_2 + -10);
      if (*(ushort *)(param_3 + 6) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + (uint)*(ushort *)(param_3 + 6) * 2)
                & 0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025e7c0((int)puVar10,-0x7fc70dce);
      }
      else {
        FUN_8025e7c0((int)puVar10,-0x7fc70dd8);
      }
    }
    return puVar10;
  }
  pbVar11 = local_1b + 2;
  uVar3 = *(ushort *)(param_3 + 6);
  local_1b[2] = 0;
  local_242 = (ushort)local_240 + local_242 + -1;
  if (uVar3 == 0x65) {
LAB_8025d8b8:
    iVar5 = *(int *)(param_3 + 0xc) + 1;
    if (iVar5 < (int)(uint)local_240) {
      FUN_8025d3c8((int)local_244,iVar5);
    }
    iVar5 = (int)local_242;
    bVar9 = 0x2b;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
      bVar9 = 0x2d;
    }
    for (iVar8 = 0; (iVar5 != 0 || (iVar8 < 2)); iVar8 = iVar8 + 1) {
      iVar4 = iVar5 / 10 + (iVar5 >> 0x1f);
      cVar2 = (char)iVar5;
      iVar5 = iVar4 - (iVar4 >> 0x1f);
      pbVar11[-1] = cVar2 + ((char)iVar4 - (char)(iVar4 >> 0x1f)) * -10 + 0x30;
      pbVar11 = pbVar11 + -1;
    }
    pbVar11[-1] = bVar9;
    iVar5 = *(int *)(param_3 + 0xc);
    pbVar7 = pbVar11 + -2;
    *pbVar7 = (byte)*(undefined2 *)(param_3 + 6);
    if (0x1fd < (int)(auStack_218 + (iVar5 - (int)pbVar7))) {
      return (undefined2 *)0x0;
    }
    if ((int)(uint)local_240 < iVar5 + 1) {
      iVar5 = (iVar5 + 2) - (uint)local_240;
      while (iVar5 = iVar5 + -1, iVar5 != 0) {
        pbVar7 = pbVar7 + -1;
        *pbVar7 = 0x30;
      }
    }
    uVar6 = (uint)local_240;
    pbVar11 = local_23f + uVar6;
    while (uVar6 = uVar6 - 1, uVar6 != 0) {
      pbVar11 = pbVar11 + -1;
      pbVar7 = pbVar7 + -1;
      *pbVar7 = *pbVar11;
    }
    if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
      pbVar7 = pbVar7 + -1;
      *pbVar7 = bVar1;
    }
    pbVar11 = pbVar7 + -1;
    *pbVar11 = local_23f[0];
    if (local_244[0] == '\0') {
      if (*(char *)(param_3 + 1) == '\x01') {
        pbVar11 = pbVar7 + -2;
        *pbVar11 = 0x2b;
      }
      else if (*(char *)(param_3 + 1) == '\x02') {
        pbVar11 = pbVar7 + -2;
        *pbVar11 = 0x20;
      }
    }
    else {
      pbVar11 = pbVar7 + -2;
      *pbVar11 = 0x2d;
    }
    goto LAB_8025dc3c;
  }
  if (uVar3 < 0x65) {
    if (uVar3 != 0x46) {
      if (0x45 < uVar3) {
        if (0x47 < uVar3) goto LAB_8025dc3c;
        goto LAB_8025d800;
      }
      if (uVar3 < 0x45) goto LAB_8025dc3c;
      goto LAB_8025d8b8;
    }
  }
  else if (uVar3 == 0x67) {
LAB_8025d800:
    if (*(int *)(param_3 + 0xc) < (int)(uint)local_240) {
      FUN_8025d3c8((int)local_244,*(int *)(param_3 + 0xc));
    }
    iVar5 = (int)local_242;
    if ((iVar5 < -4) || (*(int *)(param_3 + 0xc) <= iVar5)) {
      if (*(char *)(param_3 + 3) == '\0') {
        *(uint *)(param_3 + 0xc) = local_240 - 1;
      }
      else {
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + -1;
      }
      if (*(short *)(param_3 + 6) == 0x67) {
        *(undefined2 *)(param_3 + 6) = 0x65;
      }
      else {
        *(undefined2 *)(param_3 + 6) = 0x45;
      }
      goto LAB_8025d8b8;
    }
    if (*(char *)(param_3 + 3) == '\0') {
      iVar5 = (uint)local_240 - (iVar5 + 1);
      *(int *)(param_3 + 0xc) = iVar5;
      if (iVar5 < 0) {
        *(undefined4 *)(param_3 + 0xc) = 0;
      }
    }
    else {
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) - (iVar5 + 1);
    }
  }
  else if (0x66 < uVar3) goto LAB_8025dc3c;
  uVar6 = (uint)local_240;
  iVar5 = (int)local_242;
  iVar8 = (uVar6 - iVar5) + -1;
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  if (*(int *)(param_3 + 0xc) < iVar8) {
    FUN_8025d3c8((int)local_244,uVar6 - (iVar8 - *(int *)(param_3 + 0xc)));
    uVar6 = (uint)local_240;
    iVar5 = (int)local_242;
    iVar8 = (uVar6 - iVar5) + -1;
    if (iVar8 < 0) {
      iVar8 = 0;
    }
  }
  iVar5 = iVar5 + 1;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  if (0x1fd < iVar5 + iVar8) {
    return (undefined2 *)0x0;
  }
  pbVar7 = local_23f + uVar6;
  for (iVar4 = 0; iVar4 < *(int *)(param_3 + 0xc) - iVar8; iVar4 = iVar4 + 1) {
    pbVar11 = pbVar11 + -1;
    *pbVar11 = 0x30;
  }
  for (iVar4 = 0; (iVar4 < iVar8 && (iVar4 < (int)(uint)local_240)); iVar4 = iVar4 + 1) {
    pbVar7 = pbVar7 + -1;
    pbVar11 = pbVar11 + -1;
    *pbVar11 = *pbVar7;
  }
  uVar6 = iVar8 - iVar4;
  if (iVar4 < iVar8) {
    uVar12 = uVar6 >> 3;
    if (uVar12 != 0) {
      do {
        pbVar11[-1] = 0x30;
        pbVar11[-2] = 0x30;
        pbVar11[-3] = 0x30;
        pbVar11[-4] = 0x30;
        pbVar11[-5] = 0x30;
        pbVar11[-6] = 0x30;
        pbVar11[-7] = 0x30;
        pbVar11 = pbVar11 + -8;
        *pbVar11 = 0x30;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      uVar6 = uVar6 & 7;
      if (uVar6 == 0) goto LAB_8025db34;
    }
    do {
      pbVar11 = pbVar11 + -1;
      *pbVar11 = 0x30;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
LAB_8025db34:
  if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
    pbVar11 = pbVar11 + -1;
    *pbVar11 = bVar1;
  }
  if (iVar5 == 0) {
    pbVar11 = pbVar11 + -1;
    *pbVar11 = 0x30;
  }
  else {
    for (iVar8 = 0; iVar8 < (int)(iVar5 - (uint)local_240); iVar8 = iVar8 + 1) {
      pbVar11 = pbVar11 + -1;
      *pbVar11 = 0x30;
    }
    uVar6 = iVar5 - iVar8;
    if (iVar8 < iVar5) {
      uVar12 = uVar6 >> 3;
      if (uVar12 != 0) {
        do {
          pbVar11[-1] = pbVar7[-1];
          pbVar11[-2] = pbVar7[-2];
          pbVar11[-3] = pbVar7[-3];
          pbVar11[-4] = pbVar7[-4];
          pbVar11[-5] = pbVar7[-5];
          pbVar11[-6] = pbVar7[-6];
          pbVar11[-7] = pbVar7[-7];
          pbVar7 = pbVar7 + -8;
          pbVar11 = pbVar11 + -8;
          *pbVar11 = *pbVar7;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        uVar6 = uVar6 & 7;
        if (uVar6 == 0) goto LAB_8025dbfc;
      }
      do {
        pbVar7 = pbVar7 + -1;
        pbVar11 = pbVar11 + -1;
        *pbVar11 = *pbVar7;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
LAB_8025dbfc:
  if (local_244[0] == '\0') {
    if (*(char *)(param_3 + 1) == '\x01') {
      pbVar11 = pbVar11 + -1;
      *pbVar11 = 0x2b;
    }
    else if (*(char *)(param_3 + 1) == '\x02') {
      pbVar11 = pbVar11 + -1;
      *pbVar11 = 0x20;
    }
  }
  else {
    pbVar11 = pbVar11 + -1;
    *pbVar11 = 0x2d;
  }
LAB_8025dc3c:
  iVar5 = FUN_802550d4((int)pbVar11);
  puVar10 = (undefined2 *)(param_2 + iVar5 * -2 + -2);
  uVar6 = FUN_802550d4((int)pbVar11);
  FUN_8025903c(puVar10,(char *)pbVar11,uVar6);
  return puVar10;
}
