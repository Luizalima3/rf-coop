// ===== 80258370 FUN_80258370 =====

void FUN_80258370(double param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  undefined8 uVar5;
  int local_88 [2];
  undefined8 local_80;
  undefined2 auStack_78 [22];
  undefined1 auStack_4c [56];
  
  uVar2 = FUN_802595f4(param_1);
  cVar1 = -((char)((byte)(-uVar2 >> 0x18) | (byte)(uVar2 >> 0x18)) >> 7);
  if (DOUBLE_80576d68 == param_1) {
    *param_2 = cVar1;
    param_2[2] = '\0';
    param_2[3] = '\0';
    param_2[4] = '\x01';
    param_2[5] = '\0';
  }
  else {
    iVar3 = FUN_8025960c((ulonglong)param_1);
    if (iVar3 < 3) {
      *param_2 = cVar1;
      param_2[2] = '\0';
      param_2[3] = '\0';
      param_2[4] = '\x01';
      iVar3 = FUN_8025960c((ulonglong)param_1);
      cVar1 = 'I';
      if (iVar3 == 1) {
        cVar1 = 'N';
      }
      param_2[5] = cVar1;
    }
    else {
      if (cVar1 != '\0') {
        param_1 = -param_1;
      }
      dVar4 = FUN_8026291c(param_1,local_88);
      local_80._4_4_ = SUB84(dVar4,0);
      local_80._0_4_ = (uint)((ulonglong)dVar4 >> 0x20);
      iVar3 = countLeadingZeros(local_80._4_4_ - 1 & ~local_80._4_4_);
      iVar3 = 0x20 - iVar3;
      if (local_80._4_4_ == 0) {
        iVar3 = countLeadingZeros((local_80._0_4_ | 0x100000) - 1 & ~(local_80._0_4_ | 0x100000));
        iVar3 = 0x40 - iVar3;
      }
      local_80 = dVar4;
      FUN_80258004(auStack_78,local_88[0] - (0x35 - iVar3));
      dVar4 = FUN_802629a4(dVar4,0x35 - iVar3);
      uVar5 = FUN_80255ea8((ulonglong)dVar4);
      FUN_80257bb4(auStack_4c,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
      FUN_80257c90(param_2,(int)auStack_4c,(int)auStack_78);
      *param_2 = cVar1;
    }
  }
  return;
}
