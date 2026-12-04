// ===== 8027a874 FUN_8027a874 =====

void FUN_8027a874(undefined4 param_1,undefined4 param_2,undefined *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 local_74;
  undefined4 local_60;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_30;
  code *local_1c;
  
  uVar7 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar5 = (&DAT_8050b950)[iVar3];
  FUN_8022c2b0();
  uVar6 = *(uint *)(iVar5 + 0x8bc);
  iVar4 = *(int *)(iVar5 + 0x8dc);
  FUN_8022c2d8();
  if (uVar6 != 0xffffffff) {
    if (iVar4 == 0) {
      uVar6 = 0xfffffffe;
    }
    else {
      local_60 = CONCAT22(local_60._0_2_,1);
      local_74 = CONCAT13((char)((int)uVar7 << 4),local_74._1_3_);
      local_48 = 0x11;
      local_44 = local_74;
      local_30 = local_60;
      local_1c = (code *)param_3;
      FUN_8022c2b0();
      FUN_8022c2b0();
      cVar2 = *(char *)(iVar5 + 0x161) - *(char *)(iVar5 + 0x160);
      iVar4 = (int)cVar2;
      if (iVar4 < 0) {
        iVar4 = (int)(char)(cVar2 + (char)*(undefined4 *)(iVar5 + 0x168));
      }
      FUN_8022c2d8();
      bVar1 = *(int *)(iVar5 + 0x168) + -1 != iVar4;
      if (bVar1) {
        FUN_8000443c(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,0,0x30);
        FUN_80004338(*(int *)(iVar5 + 0x164) + *(char *)(iVar5 + 0x161) * 0x30,(uint)&local_48,0x30)
        ;
        cVar2 = *(char *)(iVar5 + 0x161);
        iVar4 = *(int *)(iVar5 + 0x168) + -1;
        *(byte *)(iVar5 + 0x161) =
             cVar2 + 1U &
             ~((char)~((byte)((uint)(cVar2 - iVar4) >> 0x18) | (byte)((uint)(iVar4 - cVar2) >> 0x18)
                      ) >> 7);
        FUN_8022c2d8();
      }
      else {
        FUN_8022c2d8();
      }
      uVar6 = (uint)bVar1;
      uVar6 = ~((int)(-uVar6 | uVar6) >> 0x1f) & 0xfffffffe;
    }
  }
  if ((uVar6 != 0) && ((code *)param_3 != (code *)0x0)) {
    (*(code *)param_3)(iVar3,uVar6);
  }
  FUN_80255a54();
  return;
}
