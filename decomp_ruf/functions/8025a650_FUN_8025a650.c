// ===== 8025a650 FUN_8025a650 =====

uint * FUN_8025a650(double param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte bVar10;
  uint *puVar11;
  uint uVar12;
  undefined1 local_48 [2];
  undefined2 local_46;
  char local_44 [2];
  short local_42;
  byte local_40;
  byte local_3f [39];
  
  bVar1 = *PTR_DAT_8038eb18;
  if (0x1fd < *(int *)(param_3 + 0xc)) {
    return (uint *)0x0;
  }
  local_48[0] = 0;
  local_46 = 0x20;
  FUN_802584d4(param_1,(int)local_48,local_44);
  pbVar8 = local_3f + local_40;
  while ((1 < local_40 && (pbVar8 = pbVar8 + -1, *pbVar8 == 0x30))) {
    local_40 = local_40 - 1;
    local_42 = local_42 + 1;
  }
  if (local_3f[0] == 0x49) {
    if (DOUBLE_80576d88 <= param_1) {
      puVar11 = (uint *)(param_2 + -4);
      if (*(byte *)(param_3 + 5) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + (uint)*(byte *)(param_3 + 5) * 2) &
                0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d14c);
      }
      else {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d148);
      }
    }
    else {
      puVar11 = (uint *)(param_2 + -5);
      if (*(byte *)(param_3 + 5) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + (uint)*(byte *)(param_3 + 5) * 2) &
                0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d143);
      }
      else {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d13e);
      }
    }
    return puVar11;
  }
  if (local_3f[0] < 0x49) {
    if (local_3f[0] == 0x30) {
      local_42 = 0;
    }
  }
  else if (local_3f[0] == 0x4e) {
    if (local_44[0] == '\0') {
      puVar11 = (uint *)(param_2 + -4);
      if (*(byte *)(param_3 + 5) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + (uint)*(byte *)(param_3 + 5) * 2) &
                0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d15e);
      }
      else {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d15a);
      }
    }
    else {
      puVar11 = (uint *)(param_2 + -5);
      if (*(byte *)(param_3 + 5) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + (uint)*(byte *)(param_3 + 5) * 2) &
                0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d155);
      }
      else {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d150);
      }
    }
    return puVar11;
  }
  puVar11 = (uint *)(param_2 + -1);
  bVar10 = *(byte *)(param_3 + 5);
  local_42 = (ushort)local_40 + local_42 + -1;
  *(undefined1 *)(param_2 + -1) = 0;
  if (bVar10 == 0x65) goto LAB_8025aa78;
  if (bVar10 < 0x65) {
    if (bVar10 != 0x46) {
      if (bVar10 < 0x46) {
        if (bVar10 < 0x45) {
          return puVar11;
        }
        goto LAB_8025aa78;
      }
      if (0x47 < bVar10) {
        return puVar11;
      }
      goto LAB_8025a9c0;
    }
  }
  else if (bVar10 == 0x67) {
LAB_8025a9c0:
    if (*(int *)(param_3 + 0xc) < (int)(uint)local_40) {
      FUN_8025a528((int)local_44,*(int *)(param_3 + 0xc));
    }
    iVar6 = (int)local_42;
    if ((iVar6 < -4) || (*(int *)(param_3 + 0xc) <= iVar6)) {
      if (*(char *)(param_3 + 3) == '\0') {
        *(uint *)(param_3 + 0xc) = local_40 - 1;
      }
      else {
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + -1;
      }
      if (*(char *)(param_3 + 5) == 'g') {
        *(undefined1 *)(param_3 + 5) = 0x65;
      }
      else {
        *(undefined1 *)(param_3 + 5) = 0x45;
      }
LAB_8025aa78:
      iVar6 = *(int *)(param_3 + 0xc) + 1;
      if (iVar6 < (int)(uint)local_40) {
        FUN_8025a528((int)local_44,iVar6);
      }
      iVar6 = (int)local_42;
      bVar10 = 0x2b;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
        bVar10 = 0x2d;
      }
      for (iVar9 = 0; (iVar6 != 0 || (iVar9 < 2)); iVar9 = iVar9 + 1) {
        iVar4 = iVar6 / 10 + (iVar6 >> 0x1f);
        cVar2 = (char)iVar6;
        iVar6 = iVar4 - (iVar4 >> 0x1f);
        *(byte *)((int)puVar11 + -1) = cVar2 + ((char)iVar4 - (char)(iVar4 >> 0x1f)) * -10 + 0x30;
        puVar11 = (uint *)((int)puVar11 + -1);
      }
      *(byte *)((int)puVar11 + -1) = bVar10;
      iVar6 = *(int *)(param_3 + 0xc);
      pbVar8 = (byte *)((int)puVar11 + -2);
      *pbVar8 = *(byte *)(param_3 + 5);
      if (0x1fd < iVar6 + (param_2 - (int)pbVar8)) {
        return (uint *)0x0;
      }
      if ((int)(uint)local_40 < iVar6 + 1) {
        iVar6 = (iVar6 + 2) - (uint)local_40;
        while (iVar6 = iVar6 + -1, iVar6 != 0) {
          pbVar8 = pbVar8 + -1;
          *pbVar8 = 0x30;
        }
      }
      uVar5 = (uint)local_40;
      pbVar7 = local_3f + uVar5;
      while (uVar5 = uVar5 - 1, uVar5 != 0) {
        pbVar7 = pbVar7 + -1;
        pbVar8 = pbVar8 + -1;
        *pbVar8 = *pbVar7;
      }
      if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
        pbVar8 = pbVar8 + -1;
        *pbVar8 = bVar1;
      }
      pbVar8[-1] = local_3f[0];
      if (local_44[0] != '\0') {
        pbVar8[-2] = 0x2d;
        return (uint *)(pbVar8 + -2);
      }
      if (*(char *)(param_3 + 1) == '\x01') {
        pbVar8[-2] = 0x2b;
        return (uint *)(pbVar8 + -2);
      }
      if (*(char *)(param_3 + 1) == '\x02') {
        pbVar8[-2] = 0x20;
        return (uint *)(pbVar8 + -2);
      }
      return (uint *)(pbVar8 + -1);
    }
    if (*(char *)(param_3 + 3) == '\0') {
      iVar6 = (uint)local_40 - (iVar6 + 1);
      *(int *)(param_3 + 0xc) = iVar6;
      if (iVar6 < 0) {
        *(undefined4 *)(param_3 + 0xc) = 0;
      }
    }
    else {
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) - (iVar6 + 1);
    }
  }
  else if (0x66 < bVar10) {
    return puVar11;
  }
  uVar5 = (uint)local_40;
  iVar6 = (int)local_42;
  iVar9 = (uVar5 - iVar6) + -1;
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  if (*(int *)(param_3 + 0xc) < iVar9) {
    FUN_8025a528((int)local_44,uVar5 - (iVar9 - *(int *)(param_3 + 0xc)));
    uVar5 = (uint)local_40;
    iVar6 = (int)local_42;
    iVar9 = (uVar5 - iVar6) + -1;
    if (iVar9 < 0) {
      iVar9 = 0;
    }
  }
  iVar6 = iVar6 + 1;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  if (0x1fd < iVar6 + iVar9) {
    return (uint *)0x0;
  }
  pbVar8 = local_3f + uVar5;
  for (iVar4 = 0; iVar4 < *(int *)(param_3 + 0xc) - iVar9; iVar4 = iVar4 + 1) {
    puVar11 = (uint *)((int)puVar11 + -1);
    *(byte *)puVar11 = 0x30;
  }
  for (iVar4 = 0; (iVar4 < iVar9 && (iVar4 < (int)(uint)local_40)); iVar4 = iVar4 + 1) {
    pbVar8 = pbVar8 + -1;
    puVar11 = (uint *)((int)puVar11 + -1);
    *(byte *)puVar11 = *pbVar8;
  }
  uVar5 = iVar9 - iVar4;
  if (iVar4 < iVar9) {
    uVar12 = uVar5 >> 3;
    if (uVar12 != 0) {
      do {
        *(byte *)((int)puVar11 + -1) = 0x30;
        *(byte *)((int)puVar11 + -2) = 0x30;
        *(byte *)((int)puVar11 + -3) = 0x30;
        *(byte *)(puVar11 + -1) = 0x30;
        *(byte *)((int)puVar11 + -5) = 0x30;
        *(byte *)((int)puVar11 + -6) = 0x30;
        *(byte *)((int)puVar11 + -7) = 0x30;
        puVar11 = puVar11 + -2;
        *(byte *)puVar11 = 0x30;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      uVar5 = uVar5 & 7;
      if (uVar5 == 0) goto LAB_8025acf0;
    }
    do {
      puVar11 = (uint *)((int)puVar11 + -1);
      *(byte *)puVar11 = 0x30;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
LAB_8025acf0:
  if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
    puVar11 = (uint *)((int)puVar11 + -1);
    *(byte *)puVar11 = bVar1;
  }
  if (iVar6 == 0) {
    puVar11 = (uint *)((int)puVar11 + -1);
    *(byte *)puVar11 = 0x30;
  }
  else {
    for (iVar9 = 0; iVar9 < (int)(iVar6 - (uint)local_40); iVar9 = iVar9 + 1) {
      puVar11 = (uint *)((int)puVar11 + -1);
      *(byte *)puVar11 = 0x30;
    }
    uVar5 = iVar6 - iVar9;
    if (iVar9 < iVar6) {
      uVar12 = uVar5 >> 3;
      if (uVar12 != 0) {
        do {
          *(byte *)((int)puVar11 + -1) = pbVar8[-1];
          *(byte *)((int)puVar11 + -2) = pbVar8[-2];
          *(byte *)((int)puVar11 + -3) = pbVar8[-3];
          *(byte *)(puVar11 + -1) = pbVar8[-4];
          *(byte *)((int)puVar11 + -5) = pbVar8[-5];
          *(byte *)((int)puVar11 + -6) = pbVar8[-6];
          *(byte *)((int)puVar11 + -7) = pbVar8[-7];
          pbVar8 = pbVar8 + -8;
          puVar11 = puVar11 + -2;
          *(byte *)puVar11 = *pbVar8;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        uVar5 = uVar5 & 7;
        if (uVar5 == 0) goto LAB_8025adb8;
      }
      do {
        pbVar8 = pbVar8 + -1;
        puVar11 = (uint *)((int)puVar11 + -1);
        *(byte *)puVar11 = *pbVar8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
LAB_8025adb8:
  if (local_44[0] == '\0') {
    if (*(char *)(param_3 + 1) == '\x01') {
      puVar11 = (uint *)((int)puVar11 + -1);
      *(byte *)puVar11 = 0x2b;
    }
    else if (*(char *)(param_3 + 1) == '\x02') {
      puVar11 = (uint *)((int)puVar11 + -1);
      *(byte *)puVar11 = 0x20;
    }
  }
  else {
    puVar11 = (uint *)((int)puVar11 + -1);
    *(byte *)puVar11 = 0x2d;
  }
  return puVar11;
}
