// ===== 8026d724 FUN_8026d724 =====

void FUN_8026d724(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined4 local_28;
  uint local_24;
  int local_20 [8];
  
  uVar6 = FUN_80255a08();
  pcVar1 = (char *)((ulonglong)uVar6 >> 0x20);
  if ((DAT_80571a54 == -0x5a00ffa6) && ((DAT_80571a48 != 0 || (iVar2 = FUN_8026d5e0(), iVar2 != 0)))
     ) {
    if (DAT_80571a48 == 0) {
      DAT_80571a4c = 1;
    }
    else {
      iVar2 = FUN_802641b0(0,1,0);
      if (iVar2 != 0) {
        for (pcVar4 = pcVar1; iVar2 = DAT_805772b0, (uint)((int)pcVar4 - (int)pcVar1) < (uint)uVar6;
            pcVar4 = pcVar4 + 1) {
          if (*pcVar4 == '\n') {
            *pcVar4 = '\r';
          }
        }
        local_20[1] = 0xb0000100;
        while ((int)uVar6 != 0) {
          iVar3 = FUN_80263a1c(0,1,iVar2);
          if (iVar3 == 0) {
            iVar3 = -1;
          }
          else {
            local_28 = 0x30000100;
            FUN_80262fb4(0,&local_28,4,1,0);
            FUN_802633cc(0);
            FUN_80262fb4(0,&local_24,4,0,0);
            FUN_802633cc(0);
            FUN_80263b4c(0);
            iVar3 = 0x20 - (local_24 >> 0x18 & 0x3f);
          }
          if (iVar3 < 0) break;
          if (iVar3 == 0x20) {
            iVar3 = FUN_80263a1c(0,1,iVar2);
            if (iVar3 == 0) break;
            FUN_80262fb4(0,local_20 + 1,4,1,0);
            FUN_802633cc(0);
            iVar3 = 0x20;
            while( true ) {
              pbVar5 = (byte *)((ulonglong)uVar6 >> 0x20);
              if ((iVar3 < 1) || ((int)uVar6 == 0)) break;
              local_20[0] = (uint)*pbVar5 << 0x18;
              FUN_80262fb4(0,local_20,4,1,0);
              FUN_802633cc(0);
              iVar3 = iVar3 + -1;
              uVar6 = CONCAT44(pbVar5 + 1,(int)uVar6 + -1);
            }
            FUN_80263b4c(0);
          }
        }
        FUN_802642ac(0);
      }
    }
  }
  FUN_80255a54();
  return;
}
