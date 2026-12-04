// ===== 8027a380 FUN_8027a380 =====

void FUN_8027a380(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  iVar2 = (int)uVar7;
  iVar6 = (&DAT_8050b950)[(int)((ulonglong)uVar7 >> 0x20)];
  FUN_8022c2b0();
  iVar4 = *(int *)(iVar6 + 0x8dc);
  iVar5 = *(int *)(iVar6 + 0x8bc);
  iVar3 = *(int *)(iVar6 + 0x8b8);
  FUN_8022c2d8();
  if ((((iVar5 != -1) && (iVar4 != 0)) && (iVar3 != iVar2)) &&
     (bVar1 = FUN_8027de44((char *)(iVar6 + 0x160),iVar2,(uint)*(byte *)(iVar6 + 0x98e),0), bVar1))
  {
    FUN_8022c2b0();
    *(int *)(iVar6 + 0x8b8) = iVar2;
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}
