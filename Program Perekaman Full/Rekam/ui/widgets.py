import cv2 as c

class Button:
    def __init__(self, x,y,w,h,text):
        self.rect = (x,y,w,h)
        self.text = text
        self.clicked = False

    def draw(self, canvas):
        x,y,w,h = self.rect
        c.rectangle(canvas,(x,y),(x+w,y+h),(0,255,0),2)
        c.putText(canvas,self.text,(x+10,y+30),
                  c.FONT_HERSHEY_SIMPLEX,0.6,(0,255,0),2)

    def hit(self, mx,my):
        x,y,w,h = self.rect
        return x < mx < x+w and y < my < y+h
