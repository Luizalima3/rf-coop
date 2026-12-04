// ===== 80279ad4 FUN_80279ad4 =====

void FUN_80279ad4(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined2 local_b8 [2];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  code *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  code *local_54;
  undefined1 auStack_50 [44];
  code *local_24;
  
  uVar7 = FUN_80255a08();
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  bVar1 = *(byte *)(iVar5 + 0x56);
  if ((int)uVar7 == 0) {
    FUN_80284b24();
    iVar5 = (int)(char)(&DAT_8050c960)[bVar1];
    (&DAT_8050c960)[bVar1] = 0xff;
    if (iVar5 == -1) {
      FUN_80284b24();
    }
    else {
      iVar4 = (&DAT_8050b950)[iVar5];
      *(undefined4 *)(iVar4 + 0x8bc) = 0xffffffff;
      if (*(code **)(iVar4 + 0x89c) == (code *)0x0) {
        if (*(code **)(&DAT_8050f0c0 + iVar5 * 0x14) != (code *)0x0) {
          (**(code **)(&DAT_8050f0c0 + iVar5 * 0x14))(iVar5,0xffffffff);
        }
      }
      else {
        (**(code **)(iVar4 + 0x89c))(iVar5,0xffffffff);
      }
      do {
        FUN_8022c2b0();
        FUN_8022c2b0();
        cVar2 = *(char *)(iVar4 + 0x161) - *(char *)(iVar4 + 0x160);
        if (cVar2 < '\0') {
          cVar2 = cVar2 + (char)*(undefined4 *)(iVar4 + 0x168);
        }
        FUN_8022c2d8();
        if (cVar2 != '\0') {
          FUN_80004338((uint)auStack_50,*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x160) * 0x30,
                       0x30);
          FUN_8022c2d8();
          if (local_24 != (code *)0x0) {
            (*local_24)(iVar5,0xffffffff);
          }
          FUN_8022c2b0();
          FUN_8022c2b0();
          cVar3 = *(char *)(iVar4 + 0x161) - *(char *)(iVar4 + 0x160);
          if (cVar3 < '\0') {
            cVar3 = cVar3 + (char)*(undefined4 *)(iVar4 + 0x168);
          }
          FUN_8022c2d8();
          if (cVar3 == '\0') {
            FUN_8022c2d8();
          }
          else {
            FUN_8000443c(*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x160) * 0x30,0,0x30);
            cVar3 = *(char *)(iVar4 + 0x160);
            iVar6 = *(int *)(iVar4 + 0x168) + -1;
            *(byte *)(iVar4 + 0x160) =
                 cVar3 + 1U &
                 ~((char)~((byte)((uint)(cVar3 - iVar6) >> 0x18) |
                          (byte)((uint)(iVar6 - cVar3) >> 0x18)) >> 7);
            FUN_8022c2d8();
          }
        }
        else {
          FUN_8022c2d8();
        }
      } while (cVar2 != '\0');
      FUN_80284b24();
      if (*(int *)(iVar4 + 0x8ac) != 0) {
        FUN_8027aca8(iVar5,*(int *)(iVar4 + 0x8ac),*(uint *)(iVar4 + 0x8b4));
      }
      FUN_802789b4();
      (&DAT_80571af0)[iVar5] = 0;
      if (*(code **)(iVar4 + 0x8a4) != (code *)0x0) {
        (**(code **)(iVar4 + 0x8a4))(iVar5,0xffffffff);
      }
    }
  }
  else {
    FUN_80284b24();
    iVar4 = FUN_802799d4();
    (&DAT_8050c960)[bVar1] = (char)iVar4;
    iVar4 = (&DAT_8050b950)[iVar4];
    FUN_802789b4();
    iVar5 = FUN_802592d8(iVar5,-0x7fc703fc,0x10);
    if (iVar5 == 0) {
      *(undefined1 *)(iVar4 + 0x8c1) = 0;
    }
    else {
      *(undefined1 *)(iVar4 + 0x8c1) = 0xfb;
    }
    *(byte *)(iVar4 + 0x8c3) = bVar1;
    *(undefined4 *)(iVar4 + 0x8b8) = 0;
    *(undefined4 *)(iVar4 + 0x8d8) = 1;
    *(undefined4 *)(iVar4 + 0x8bc) = 0;
    *(undefined1 *)(iVar4 + 0x983) = 100;
    *(undefined1 *)(iVar4 + 0x986) = 0;
    *(undefined1 *)(iVar4 + 0x98d) = 0;
    local_b4 = 6000;
    local_b8[0] = 1;
    local_b0 = 0x17;
    local_98 = CONCAT22(local_98._0_2_,6);
    local_84 = FUN_802790ec;
    FUN_80004338((uint)&local_ac,(uint)&local_b4,4);
    FUN_80004338((uint)&local_a8,(uint)local_b8,2);
    local_94 = iVar4 + 0x934;
    local_90 = CONCAT22(local_b8[0],local_90._2_2_);
    local_8c = local_b4;
    local_80 = local_b0;
    local_7c = local_ac;
    local_78 = local_a8;
    local_74 = local_a4;
    local_70 = local_a0;
    local_6c = local_9c;
    local_68 = local_98;
    local_60 = local_90;
    local_5c = local_b4;
    local_58 = local_88;
    local_54 = local_84;
    local_64 = local_94;
    FUN_8022c2b0();
    FUN_8022c2b0();
    cVar2 = *(char *)(iVar4 + 0x161) - *(char *)(iVar4 + 0x160);
    iVar5 = (int)cVar2;
    if (iVar5 < 0) {
      iVar5 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar4 + 0x168));
    }
    FUN_8022c2d8();
    if (*(int *)(iVar4 + 0x168) + -1 == iVar5) {
      FUN_8022c2d8();
    }
    else {
      FUN_8000443c(*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x161) * 0x30,0,0x30);
      FUN_80004338(*(int *)(iVar4 + 0x164) + *(char *)(iVar4 + 0x161) * 0x30,(uint)&local_80,0x30);
      cVar2 = *(char *)(iVar4 + 0x161);
      iVar5 = *(int *)(iVar4 + 0x168) + -1;
      *(byte *)(iVar4 + 0x161) =
           cVar2 + 1U &
           ~((char)~((byte)((uint)(cVar2 - iVar5) >> 0x18) | (byte)((uint)(iVar5 - cVar2) >> 0x18))
            >> 7);
      FUN_8022c2d8();
    }
    FUN_8023f948();
  }
  FUN_80255a54();
  return;
}
