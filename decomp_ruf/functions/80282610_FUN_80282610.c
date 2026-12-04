// ===== 80282610 FUN_80282610 =====

void FUN_80282610(uint param_1,int param_2)

{
  byte bVar1;
  short sVar3;
  uint uVar2;
  int iVar4;
  int iVar5;
  short sVar6;
  int unaff_r30;
  int iVar7;
  int iVar8;
  ushort *local_18 [2];
  
  iVar7 = (&DAT_8050b950)[param_1 & 0xff];
  iVar5 = iVar7 + (uint)*(byte *)(iVar7 + 0x8c8) * 0x60;
  local_18[0] = (ushort *)(iVar5 + 0xa0);
  iVar8 = 2;
  iVar4 = 0;
  do {
    *(undefined1 *)((int)local_18[0] + iVar4) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 1) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 2) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 3) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 4) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 5) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 6) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 7) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 8) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 9) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 10) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0xb) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0xc) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0xd) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0xe) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0xf) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x10) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x11) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x12) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x13) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x14) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x15) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x16) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x17) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x18) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x19) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1a) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1b) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1c) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1d) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1e) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x1f) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x20) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x21) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x22) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x23) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x24) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x25) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x26) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x27) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x28) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x29) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2a) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2b) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2c) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2d) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2e) = 0;
    *(undefined1 *)((int)local_18[0] + iVar4 + 0x2f) = 0;
    iVar8 = iVar8 + -1;
    iVar4 = iVar4 + 0x30;
  } while (iVar8 != 0);
  *local_18[0] = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1)) & 0x9f1f;
  if (*(uint *)(iVar7 + 0x8b8) < 9) {
    *(undefined1 *)(iVar5 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar5 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar5 + 200) = *(undefined1 *)(iVar7 + 0x8c1);
  *(uint *)(iVar7 + 0x848) = (uint)(*(byte *)(param_2 + 1) >> 7);
  *(ushort *)(iVar5 + 0xa2) =
       ((ushort)*(byte *)(param_2 + 3) << 2 | *(byte *)(param_2 + 1) >> 5 & 3) -
       *(short *)(iVar7 + 0x874);
  *(ushort *)(iVar5 + 0xa4) =
       ((ushort)*(byte *)(param_2 + 4) << 2 | *(byte *)(param_2 + 2) >> 4 & 2) -
       *(short *)(iVar7 + 0x876);
  *(ushort *)(iVar5 + 0xa6) =
       ((ushort)*(byte *)(param_2 + 5) << 2 | *(byte *)(param_2 + 2) >> 5 & 2) -
       *(short *)(iVar7 + 0x878);
  FUN_8028069c(param_1,local_18,(uint)*(byte *)(iVar7 + 0x8cb),param_2 + 6,10);
  FUN_80004338(0x8050f098,param_2 + 0x10,6);
  FUN_80284864(param_1,param_2 + 0x10,6,0);
  if (*(int *)(iVar7 + 0x840) != 0) {
    if (*(char *)(iVar7 + 0x8c1) == '\x01') {
      iVar4 = iVar7 + (uint)*(byte *)(iVar7 + 0x8c8) * 0x60;
      *(undefined1 *)(iVar4 + 0xd0) = *(undefined1 *)(param_2 + 0x10);
      *(undefined1 *)(iVar4 + 0xd1) = *(undefined1 *)(param_2 + 0x11);
      *(ushort *)(iVar4 + 0xca) =
           ((ushort)*(byte *)(param_2 + 0x12) << 2 | *(byte *)(param_2 + 0x15) >> 2 & 3) -
           *(short *)(iVar7 + 0x88e);
      *(ushort *)(iVar4 + 0xcc) =
           ((ushort)*(byte *)(param_2 + 0x13) << 2 | *(byte *)(param_2 + 0x15) >> 4 & 3) -
           *(short *)(iVar7 + 0x890);
      *(ushort *)(iVar4 + 0xce) =
           ((ushort)*(byte *)(param_2 + 0x14) << 2 | (short)(ushort)*(byte *)(param_2 + 0x15) >> 6)
           - *(short *)(iVar7 + 0x892);
      *(ushort *)(iVar4 + 0xa0) =
           *(ushort *)(iVar4 + 0xa0) | (~(ushort)*(byte *)(param_2 + 0x15) & 3) << 0xd;
      if (*(char *)(iVar7 + 0x911) == '\0') {
        *(undefined1 *)(iVar7 + 0x911) = 1;
        *(short *)(iVar7 + 0x882) = (short)*(char *)(iVar4 + 0xd0);
        *(short *)(iVar7 + 0x888) = (short)*(char *)(iVar4 + 0xd1);
      }
      sVar6 = (ushort)*(byte *)(iVar4 + 0xd0) - (*(ushort *)(iVar7 + 0x882) & 0xff);
      sVar3 = (ushort)*(byte *)(iVar4 + 0xd1) - (*(ushort *)(iVar7 + 0x888) & 0xff);
      if (sVar6 < -0x80) {
        *(undefined1 *)(iVar4 + 0xd0) = 0x80;
      }
      else if (sVar6 < 0x80) {
        *(char *)(iVar4 + 0xd0) = (char)sVar6;
      }
      else {
        *(undefined1 *)(iVar4 + 0xd0) = 0x7f;
      }
      if (sVar3 < -0x80) {
        *(undefined1 *)(iVar4 + 0xd1) = 0x80;
      }
      else if (sVar3 < 0x80) {
        *(char *)(iVar4 + 0xd1) = (char)sVar3;
      }
      else {
        *(undefined1 *)(iVar4 + 0xd1) = 0x7f;
      }
    }
    else if (*(char *)(iVar7 + 0x8c1) == '\x02') {
      bVar1 = *(byte *)(iVar7 + 0x8c2);
      if (bVar1 == 2) {
        iVar4 = iVar7 + (uint)*(byte *)(iVar7 + 0x8c8) * 0x60;
        *(ushort *)(iVar4 + 0xcc) =
             ((ushort)*(byte *)(param_2 + 0x10) << 2 | *(byte *)(param_2 + 0x14) & 3) - 0x200;
        unaff_r30 = iVar4 + 0xa0;
        *(ushort *)(iVar4 + 0xd0) =
             ((ushort)*(byte *)(param_2 + 0x11) << 2 | *(byte *)(param_2 + 0x14) >> 2 & 3) - 0x200;
        *(ushort *)(iVar4 + 0xce) =
             ((ushort)*(byte *)(param_2 + 0x12) << 2 | *(byte *)(param_2 + 0x14) >> 4 & 3) - 0x200;
        *(ushort *)(iVar4 + 0xd2) =
             ((ushort)*(byte *)(param_2 + 0x13) << 2 | (short)(ushort)*(byte *)(param_2 + 0x14) >> 6
             ) - 0x200;
        *(undefined1 *)(iVar4 + 0xd4) = *(undefined1 *)(param_2 + 0x15);
        *(undefined1 *)(iVar4 + 0xd5) = 0;
        *(undefined2 *)(iVar4 + 0xca) = 0;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          iVar4 = iVar7 + (uint)*(byte *)(iVar7 + 0x8c8) * 0x60;
          unaff_r30 = iVar4 + 0xa0;
          *(ushort *)(iVar4 + 0xcc) = (*(byte *)(param_2 + 0x10) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar4 + 0xce) = (*(byte *)(param_2 + 0x11) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar4 + 0xd0) =
               ((ushort)((int)(uint)*(byte *)(param_2 + 0x12) >> 7) |
               *(byte *)(param_2 + 0x10) >> 3 & 0x18 | *(byte *)(param_2 + 0x11) >> 5 & 6) * 0x20 +
               -0x200;
          *(ushort *)(iVar4 + 0xd2) = (*(byte *)(param_2 + 0x12) & 0x1f) * 0x20 + -0x200;
          *(char *)(iVar4 + 0xd4) =
               (char)(((int)(uint)*(byte *)(param_2 + 0x12) >> 2 & 0x18U |
                      (int)(uint)*(byte *)(param_2 + 0x13) >> 5) << 3);
          *(char *)(iVar4 + 0xd5) = *(char *)(param_2 + 0x13) << 3;
          *(ushort *)(iVar4 + 0xca) = *(ushort *)(param_2 + 0x14) ^ 0xffff;
        }
      }
      else if (bVar1 < 4) {
        iVar4 = iVar7 + (uint)*(byte *)(iVar7 + 0x8c8) * 0x60;
        *(ushort *)(iVar4 + 0xcc) = (ushort)*(byte *)(param_2 + 0x10) * 4 + -0x200;
        unaff_r30 = iVar4 + 0xa0;
        *(ushort *)(iVar4 + 0xd0) = (ushort)*(byte *)(param_2 + 0x11) * 4 + -0x200;
        *(ushort *)(iVar4 + 0xce) = (ushort)*(byte *)(param_2 + 0x12) * 4 + -0x200;
        *(ushort *)(iVar4 + 0xd2) = (ushort)*(byte *)(param_2 + 0x13) * 4 + -0x200;
        *(undefined1 *)(iVar4 + 0xd4) = *(undefined1 *)(param_2 + 0x14);
        *(undefined1 *)(iVar4 + 0xd5) = *(undefined1 *)(param_2 + 0x15);
        *(undefined2 *)(iVar4 + 0xca) = 0;
      }
      if (*(char *)(iVar7 + 0x911) == '\0') {
        *(undefined1 *)(iVar7 + 0x911) = 1;
        *(undefined2 *)(iVar7 + 0x882) = *(undefined2 *)(unaff_r30 + 0x2c);
        *(undefined2 *)(iVar7 + 0x888) = *(undefined2 *)(unaff_r30 + 0x2e);
        *(undefined2 *)(iVar7 + 0x88e) = *(undefined2 *)(unaff_r30 + 0x30);
        *(undefined2 *)(iVar7 + 0x894) = *(undefined2 *)(unaff_r30 + 0x32);
        *(undefined1 *)(iVar7 + 0x89a) = *(undefined1 *)(unaff_r30 + 0x34);
        *(undefined1 *)(iVar7 + 0x89b) = *(undefined1 *)(unaff_r30 + 0x35);
      }
      sVar6 = *(short *)(unaff_r30 + 0x2c) - *(short *)(iVar7 + 0x882);
      sVar3 = *(short *)(unaff_r30 + 0x2e) - *(short *)(iVar7 + 0x888);
      if (sVar6 < -0x200) {
        *(undefined2 *)(unaff_r30 + 0x2c) = 0xfe00;
      }
      else if (sVar6 < 0x200) {
        *(short *)(unaff_r30 + 0x2c) = sVar6;
      }
      else {
        *(undefined2 *)(unaff_r30 + 0x2c) = 0x1ff;
      }
      if (sVar3 < -0x200) {
        *(undefined2 *)(unaff_r30 + 0x2e) = 0xfe00;
      }
      else if (sVar3 < 0x200) {
        *(short *)(unaff_r30 + 0x2e) = sVar3;
      }
      else {
        *(undefined2 *)(unaff_r30 + 0x2e) = 0x1ff;
      }
      sVar6 = *(short *)(unaff_r30 + 0x30) - *(short *)(iVar7 + 0x88e);
      sVar3 = *(short *)(unaff_r30 + 0x32) - *(short *)(iVar7 + 0x894);
      if (sVar6 < -0x200) {
        *(undefined2 *)(unaff_r30 + 0x30) = 0xfe00;
      }
      else if (sVar6 < 0x200) {
        *(short *)(unaff_r30 + 0x30) = sVar6;
      }
      else {
        *(undefined2 *)(unaff_r30 + 0x30) = 0x1ff;
      }
      if (sVar3 < -0x200) {
        *(undefined2 *)(unaff_r30 + 0x32) = 0xfe00;
      }
      else if (sVar3 < 0x200) {
        *(short *)(unaff_r30 + 0x32) = sVar3;
      }
      else {
        *(undefined2 *)(unaff_r30 + 0x32) = 0x1ff;
      }
      sVar6 = (ushort)*(byte *)(unaff_r30 + 0x34) - (ushort)*(byte *)(iVar7 + 0x89a);
      sVar3 = (ushort)*(byte *)(unaff_r30 + 0x35) - (ushort)*(byte *)(iVar7 + 0x89b);
      if (sVar6 < 0) {
        *(undefined1 *)(unaff_r30 + 0x34) = 0;
      }
      else {
        *(char *)(unaff_r30 + 0x34) = (char)sVar6;
      }
      if (sVar3 < 0) {
        *(undefined1 *)(unaff_r30 + 0x35) = 0;
      }
      else {
        *(char *)(unaff_r30 + 0x35) = (char)sVar3;
      }
      if ((&DAT_80571b14)[param_1] != '\0') {
        *(undefined2 *)(unaff_r30 + 0x30) = 0;
        *(undefined2 *)(unaff_r30 + 0x32) = 0;
        *(undefined1 *)(unaff_r30 + 0x34) = 0;
        *(undefined1 *)(unaff_r30 + 0x35) = 0;
      }
    }
    iVar4 = FUN_802592d8(-0x7faf0f68,-0x7fc701f8,6);
    if ((iVar4 == 0) && (*(char *)((int)local_18[0] + 0x29) == '\0')) {
      *(undefined1 *)((int)local_18[0] + 0x29) = 0xf9;
    }
  }
  FUN_8022c2b0();
  uVar2 = countLeadingZeros((uint)*(byte *)(iVar7 + 0x8c8));
  *(char *)(iVar7 + 0x8c8) = (char)(uVar2 >> 5);
  FUN_8022c2d8();
  return;
}
