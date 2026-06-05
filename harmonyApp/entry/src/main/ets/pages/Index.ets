import { add, platformNameLength } from 'libentry.so';

@Entry
@Component
struct Index {
  @State sum: number = add(21, 21);
  @State platformLength: number = platformNameLength();

  build() {
    Column({ space: 16 }) {
      Text('Kotlin/Native 2.1 OHOS Demo')
        .fontSize(24)
        .fontWeight(FontWeight.Bold)

      Text(`add(21, 21) = ${this.sum}`)
        .fontSize(18)

      Text(`platformNameLength() = ${this.platformLength}`)
        .fontSize(18)

      Button('Recalculate')
        .onClick(() => {
          this.sum = add(this.sum, 1);
          this.platformLength = platformNameLength();
        })
    }
    .width('100%')
    .height('100%')
    .justifyContent(FlexAlign.Center)
    .alignItems(HorizontalAlign.Center)
    .padding(24)
  }
}
