// ===== 80171eec FUN_80171eec =====

void FUN_80171eec(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_800f95b4();
  *(undefined1 *)(param_1 + 0x17ac) = 0x3c;
  iVar5 = 0;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x17a4) = 0;
  *(undefined4 *)(param_1 + 0x17a8) = 0;
  *(undefined1 *)(param_1 + 0x17b8) = 0x3c;
  *(undefined4 *)(param_1 + 0x17b0) = 0;
  *(undefined4 *)(param_1 + 0x17b4) = 0;
  *(undefined1 *)(param_1 + 0x17c4) = 0x3c;
  *(undefined4 *)(param_1 + 0x17bc) = 0;
  *(undefined4 *)(param_1 + 0x17c0) = 0;
  *(undefined1 *)(param_1 + 0x17d0) = 0x3c;
  *(undefined4 *)(param_1 + 0x17c8) = 0;
  *(undefined4 *)(param_1 + 0x17cc) = 0;
  *(undefined1 *)(param_1 + 0x17dc) = 0x3c;
  *(undefined4 *)(param_1 + 0x17d4) = 0;
  *(undefined4 *)(param_1 + 0x17d8) = 0;
  *(undefined1 *)(param_1 + 0x17e8) = 0x3c;
  *(undefined4 *)(param_1 + 0x17e0) = 0;
  *(undefined4 *)(param_1 + 0x17e4) = 0;
  *(undefined1 *)(param_1 + 0x17f4) = 0x3c;
  *(undefined4 *)(param_1 + 0x17ec) = 0;
  *(undefined4 *)(param_1 + 0x17f0) = 0;
  *(undefined1 *)(param_1 + 0x1800) = 0x3c;
  *(undefined4 *)(param_1 + 0x17f8) = 0;
  *(undefined4 *)(param_1 + 0x17fc) = 0;
  do {
    if (*(short *)((int)&DAT_8049917c + iVar4) != 0x2e8) {
      cVar3 = '\0';
      iVar1 = 0;
      iVar6 = 0x3c;
      do {
        if (((*(short *)((int)&DAT_80499240 + iVar1) != 0x2e8) &&
            (*(short *)((int)&DAT_80499240 + iVar1) == *(short *)((int)&DAT_8049917c + iVar4))) &&
           ((&DAT_80499243)[iVar1] == (&DAT_8049917f)[iVar4])) {
          *(char *)(param_1 + 0x17ac) = cVar3;
          iVar1 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)((int)&DAT_80499240 + iVar1));
          *(int *)(param_1 + 0x17a4) = iVar1;
          piVar2 = (int *)FUN_800545e4();
          if (piVar2[4] == 0) {
            if (piVar2[8] == 0) {
              piVar2 = (int *)FUN_80040cd8(*piVar2,0x48,piVar2[3],piVar2 + 6);
            }
            else {
              piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x48);
            }
          }
          else {
            piVar2 = (int *)FUN_80040db8(*piVar2,0x48,piVar2[3],piVar2 + 6);
          }
          if (piVar2 != (int *)0x0) {
            FUN_800514a0(piVar2,*(int *)(param_1 + 0x17a4));
          }
          *(int **)(param_1 + 0x17a8) = piVar2;
          break;
        }
        cVar3 = cVar3 + '\x01';
        iVar1 = iVar1 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 6;
    param_1 = param_1 + 0xc;
    if (7 < iVar5) {
      return;
    }
  } while( true );
}
